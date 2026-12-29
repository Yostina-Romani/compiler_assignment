/* Scanner for Mini-Cool. It returns tokens to the Bison parser
   and prints only the lexical errors. */
%option noyywrap nounput noinput nodefault
%option never-interactive

%{
#include <stdio.h>
#include <string.h>

#include <stdlib.h>
#include "minicool.tab.h"    /* token numbers and yylval */

extern int error_count;

#define MAX_STR 1024

int curr_lineno = 1;

static int comment_depth = 0;

static char str_buf[MAX_STR];
static size_t str_len;
static const char *str_error;      /* first error of the current string */

static void str_fail(const char *msg)
{
    if (str_error == NULL)
        str_error = msg;
}

static void str_add(char c)
{
    if (str_len < MAX_STR)
        str_buf[str_len++] = c;
    else
        str_fail("String constant too long");
}

/* Print between quotes, re-escaped so that each error stays on one line. */
static void print_quoted(const char *s, size_t len)
{
    putchar('"');
    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c == '\n')      fputs("\\n", stdout);
        else if (c == '\t') fputs("\\t", stdout);
        else if (c == '\\') fputs("\\\\", stdout);
        else if (c == '"')  fputs("\\\"", stdout);
        else if (c < 32 || c == 127) printf("\\%03o", c);
        else putchar(c);
    }
    putchar('"');
}

/* A lexical error is printed and counted here; the parser never sees it. */
static void lex_error(const char *msg, size_t len)
{
    printf("#%d ERROR ", curr_lineno);
    print_quoted(msg, len);
    putchar('\n');
    error_count++;
}

static void lex_fail(const char *msg)
{
    lex_error(msg, strlen(msg));
}
%}

%x COMMENT STR

DIGIT   [0-9]
LETTER  [A-Za-z_]
NEWLINE \r?\n
UTF8    [\xC2-\xF4][\x80-\xBF]+

%%

 /* ---- whitespace and comments ---- */
[ \t\r\f\v]+            { }
\n                      { curr_lineno++; }
"//"[^\n]*              { }

"/*"                    { comment_depth = 1; BEGIN(COMMENT); }
"*/"                    { lex_fail("Unmatched */"); }

<COMMENT>"/*"           { comment_depth++; }
<COMMENT>"*/"           { if (--comment_depth == 0) BEGIN(INITIAL); }
<COMMENT>\n             { curr_lineno++; }
<COMMENT>[^*/\n]+       { }
<COMMENT>[*/]           { }
<COMMENT><<EOF>>        { BEGIN(INITIAL); lex_fail("EOF in comment"); return 0; }

 /* ---- keywords: these must come before the identifier rule ---- */
(?i:var)                { return VAR; }
(?i:def)                { return DEF; }
(?i:return)             { return RETURN; }
(?i:if)                 { return IF; }
(?i:then)               { return THEN; }
(?i:else)               { return ELSE; }
(?i:fi)                 { return FI; }
(?i:while)              { return WHILE; }
(?i:for)                { return FOR; }
(?i:loop)               { return LOOP; }
(?i:pool)               { return POOL; }
(?i:print)              { return PRINT; }
(?i:not)                { return NOT; }
t(?i:rue)               { return TRUE_KW; }
f(?i:alse)              { return FALSE_KW; }

 /* ---- identifiers and numbers ---- */
{LETTER}({LETTER}|{DIGIT})*   { yylval.sval = strdup(yytext); return IDENT; }
{DIGIT}+"."{DIGIT}+           { yylval.nval = atof(yytext); return FLOAT; }
{DIGIT}+                      { yylval.nval = atof(yytext); return INT; }

 /* ---- operators and punctuation ---- */
"=="                    { return EQ; }
"!="                    { return NE; }
"<="                    { return LE; }
">="                    { return GE; }
"+"                     { return PLUS; }
"-"                     { return MINUS; }
"*"                     { return STAR; }
"/"                     { return SLASH; }
"%"                     { return PERCENT; }
"="                     { return ASSIGN; }
"<"                     { return LT; }
">"                     { return GT; }
"("                     { return LPAREN; }
")"                     { return RPAREN; }
"{"                     { return LBRACE; }
"}"                     { return RBRACE; }
","                     { return COMMA; }
";"                     { return SEMI; }

 /* ---- strings ---- */
\"                      { str_len = 0; str_error = NULL; BEGIN(STR); }

<STR>\"                 {
                            BEGIN(INITIAL);
                            if (str_error)
                                lex_fail(str_error);
                            else {
                                yylval.sval = malloc(str_len + 1);
                                memcpy(yylval.sval, str_buf, str_len);
                                yylval.sval[str_len] = '\0';
                                return STRING;
                            }
                        }
<STR>{NEWLINE}          {
                            /* Give the newline back so that INITIAL counts it
                               after this error has been reported. */
                            yyless(0);
                            BEGIN(INITIAL);
                            lex_fail(str_error ? str_error
                                   : "Unterminated string constant");
                        }
<STR><<EOF>>            {
                            BEGIN(INITIAL);
                            lex_fail(str_error ? str_error
                                   : "EOF in string constant");
                            return 0;
                        }
<STR>\0                 { str_fail("String contains null character"); }
<STR>\\\0               { str_fail("String contains null character"); }
<STR>\\n                { str_add('\n'); }
<STR>\\t                { str_add('\t'); }
<STR>\\{NEWLINE}        { curr_lineno++; str_add('\n'); }
<STR>\\.                { str_add(yytext[1]); /* includes \\ and \" */ }
<STR>\\                 { /* lone backslash just before end of file */ }
<STR>\r                 { str_add('\r'); }
<STR>[^\\\"\r\n\0]+     { for (int i = 0; i < yyleng; i++) str_add(yytext[i]); }

 /* ---- anything else is an error ---- */
{UTF8}                  |
.                       { lex_error(yytext, yyleng); }

%%
