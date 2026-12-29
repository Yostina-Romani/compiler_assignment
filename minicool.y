/* Interpreter for Mini-Cool: builds a syntax tree, prints it, then runs it. */
%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <math.h>

extern int yylex(void);
extern int curr_lineno;
extern FILE *yyin;

int error_count = 0;            /* syntax + lexical errors */

static void yyerror(const char *msg);
%}

/* needed in minicool.tab.h too, because %union uses struct Node */
%code requires {
    struct Node;
}

%code {
    enum Kind { N_NUM, N_STR, N_BOOL, N_ID, N_OP, N_NEG,
                N_VAR, N_ASSIGN, N_PRINT, N_BLOCK, N_IF, N_FOR };

    struct Node {
        enum Kind kind;
        int line;
        char *name;                     /* variable, operator or string */
        double num;                     /* number or bool */
        struct Node *a, *b, *c, *d;     /* children */
        struct Node *next;              /* next statement in a list */
    };

    static struct Node *root = NULL;

    static struct Node *newNode(enum Kind kind)
    {
        struct Node *n = calloc(1, sizeof *n);
        if (n == NULL) { perror("calloc"); exit(1); }
        n->kind = kind;
        n->line = curr_lineno;
        return n;
    }

    static struct Node *named(enum Kind kind, char *name, struct Node *a)
    {
        struct Node *n = newNode(kind);
        n->name = name;
        n->a = a;
        return n;
    }

    static struct Node *number(enum Kind kind, double value)
    {
        struct Node *n = newNode(kind);
        n->num = value;
        return n;
    }

    static struct Node *op(char *name, struct Node *a, struct Node *b)
    {
        struct Node *n = named(N_OP, name, a);
        n->b = b;
        return n;
    }

    /* IF uses a, b, c.  FOR uses a, b, c, d. */
    static struct Node *control(enum Kind kind, struct Node *a, struct Node *b,
                                struct Node *c, struct Node *d)
    {
        struct Node *n = newNode(kind);
        n->a = a; n->b = b; n->c = c; n->d = d;
        return n;
    }

    /* an IF without else has no ELSE list; this flag tells it apart
       from an IF whose else part is empty */
    static struct Node *ifNode(struct Node *cond, struct Node *thenPart,
                               struct Node *elsePart, int hasElse)
    {
        struct Node *n = control(N_IF, cond, thenPart, elsePart, NULL);
        n->num = hasElse;
        return n;
    }
}

%union {
    char *sval;                 /* identifier name or string text */
    double nval;                /* value of a number */
    struct Node *node;
}

%token VAR DEF RETURN IF THEN ELSE FI WHILE LOOP POOL FOR
%token PRINT NOT TRUE_KW FALSE_KW
%token <sval> IDENT STRING
%token <nval> INT FLOAT
%token PLUS MINUS STAR SLASH PERCENT ASSIGN EQ NE LT LE GT GE
%token LPAREN RPAREN LBRACE RBRACE COMMA SEMI

%type <node> stmts statement assign expr

/* lowest precedence first */
%nonassoc LT LE GT GE EQ NE
%left PLUS MINUS
%left STAR SLASH PERCENT
%right UMINUS

%%

program
    : stmts                             { root = $1; }
    ;

stmts
    : %empty                            { $$ = NULL; }
    | statement stmts
        {
            if ($1 != NULL) { $1->next = $2; $$ = $1; }
            else $$ = $2;               /* skip the NULL of the error rule */
        }
    ;

statement
    : VAR IDENT SEMI                    { $$ = named(N_VAR, $2, NULL); }
    | VAR IDENT ASSIGN expr SEMI        { $$ = named(N_VAR, $2, $4); }
    | assign SEMI                       { $$ = $1; }
    | PRINT LPAREN expr RPAREN SEMI     { $$ = named(N_PRINT, NULL, $3); }
    | IF expr THEN stmts FI             { $$ = ifNode($2, $4, NULL, 0); }
    | IF expr THEN stmts ELSE stmts FI  { $$ = ifNode($2, $4, $6, 1); }
    | FOR assign SEMI expr SEMI assign LOOP stmts POOL
                                        { $$ = control(N_FOR, $2, $4, $6, $8); }
    | LBRACE stmts RBRACE               { $$ = named(N_BLOCK, NULL, $2); }
    | error SEMI                        { $$ = NULL; }
    ;

assign
    : IDENT ASSIGN expr                 { $$ = named(N_ASSIGN, $1, $3); }
    ;

expr
    : INT                               { $$ = number(N_NUM, $1); }
    | FLOAT                             { $$ = number(N_NUM, $1); }
    | STRING                            { $$ = named(N_STR, $1, NULL); }
    | TRUE_KW                           { $$ = number(N_BOOL, 1); }
    | FALSE_KW                          { $$ = number(N_BOOL, 0); }
    | IDENT                             { $$ = named(N_ID, $1, NULL); }
    | LPAREN expr RPAREN                { $$ = $2; }
    | MINUS expr %prec UMINUS           { $$ = named(N_NEG, NULL, $2); }
    | expr PLUS expr                    { $$ = op("+", $1, $3); }
    | expr MINUS expr                   { $$ = op("-", $1, $3); }
    | expr STAR expr                    { $$ = op("*", $1, $3); }
    | expr SLASH expr                   { $$ = op("/", $1, $3); }
    | expr PERCENT expr                 { $$ = op("%", $1, $3); }
    | expr LT expr                      { $$ = op("<", $1, $3); }
    | expr LE expr                      { $$ = op("<=", $1, $3); }
    | expr GT expr                      { $$ = op(">", $1, $3); }
    | expr GE expr                      { $$ = op(">=", $1, $3); }
    | expr EQ expr                      { $$ = op("==", $1, $3); }
    | expr NE expr                      { $$ = op("!=", $1, $3); }
    ;

%%

/* ------------------------------ tree ------------------------------ */

static void printTree(const struct Node *n, int depth);

static void indent(int depth)
{
    printf("%*s", depth * 2, "");
}

static void printList(const struct Node *n, int depth)
{
    for (; n != NULL; n = n->next)
        printTree(n, depth);
}

static void printPart(const char *label, const struct Node *list, int depth)
{
    indent(depth);
    puts(label);
    printList(list, depth + 1);
}

static void printTree(const struct Node *n, int depth)
{
    indent(depth);
    switch (n->kind) {
    case N_NUM:    printf("NUM %g\n", n->num); break;
    case N_STR:    printf("STR \"%s\"\n", n->name); break;
    case N_BOOL:   printf("BOOL %s\n", n->num ? "true" : "false"); break;
    case N_ID:     printf("ID %s\n", n->name); break;
    case N_OP:
        printf("OP %s\n", n->name);
        printTree(n->a, depth + 1);
        printTree(n->b, depth + 1);
        break;
    case N_NEG:    puts("NEG"); printTree(n->a, depth + 1); break;
    case N_VAR:
        printf("VAR %s\n", n->name);
        if (n->a) printTree(n->a, depth + 1);
        break;
    case N_ASSIGN:
        printf("ASSIGN %s\n", n->name);
        printTree(n->a, depth + 1);
        break;
    case N_PRINT:  puts("PRINT"); printTree(n->a, depth + 1); break;
    case N_BLOCK:  puts("BLOCK"); printList(n->a, depth + 1); break;
    case N_IF:
        puts("IF");
        printPart("COND", n->a, depth + 1);
        printPart("THEN", n->b, depth + 1);
        if (n->num) printPart("ELSE", n->c, depth + 1);
        break;
    case N_FOR:
        puts("FOR");
        printPart("INIT", n->a, depth + 1);
        printPart("COND", n->b, depth + 1);
        printPart("STEP", n->c, depth + 1);
        printPart("BODY", n->d, depth + 1);
        break;
    }
}

/* --------------------------- execution ---------------------------- */

struct Value {
    int isString;
    double num;
    const char *str;
};

struct Symbol {
    const char *name;
    struct Value value;
};

static struct Symbol *table = NULL;
static int symbols = 0, capacity = 0;

static void runtimeError(int line, const char *format, ...)
{
    va_list args;
    printf("#%d runtime error: ", line);
    va_start(args, format);
    vprintf(format, args);
    va_end(args);
    putchar('\n');
    exit(0);
}

static struct Symbol *find(const char *name)
{
    for (int i = 0; i < symbols; i++)
        if (strcmp(table[i].name, name) == 0)
            return &table[i];
    return NULL;
}

static struct Symbol *lookup(const struct Node *n)
{
    struct Symbol *s = find(n->name);
    if (s == NULL)
        runtimeError(n->line, "undeclared variable %s", n->name);
    return s;
}

static void declare(const struct Node *n, struct Value value)
{
    if (find(n->name) != NULL)
        runtimeError(n->line, "already declared %s", n->name);
    if (symbols == capacity) {
        capacity = capacity ? capacity * 2 : 16;
        table = realloc(table, capacity * sizeof *table);
        if (table == NULL) { perror("realloc"); exit(1); }
    }
    table[symbols].name = n->name;
    table[symbols].value = value;
    symbols++;
}

static struct Value numberValue(double x)
{
    struct Value v = { 0, x, NULL };
    return v;
}

static struct Value stringValue(const char *s)
{
    struct Value v = { 1, 0, s };
    return v;
}

static struct Value eval(const struct Node *n)
{
    switch (n->kind) {
    case N_NUM:
    case N_BOOL: return numberValue(n->num);
    case N_STR:  return stringValue(n->name);
    case N_ID:   return lookup(n)->value;
    case N_NEG: {
        struct Value v = eval(n->a);
        if (v.isString)
            runtimeError(n->line, "bad operands for -");
        return numberValue(-v.num);
    }
    default:
        break;                          /* N_OP */
    }

    struct Value l = eval(n->a);
    struct Value r = eval(n->b);
    const char *o = n->name;

    if (strcmp(o, "+") == 0 && l.isString && r.isString) {
        char *joined = malloc(strlen(l.str) + strlen(r.str) + 1);
        if (joined == NULL) { perror("malloc"); exit(1); }
        strcpy(joined, l.str);
        strcat(joined, r.str);
        return stringValue(joined);
    }
    if (l.isString || r.isString)
        runtimeError(n->line, "bad operands for %s", o);

    double x = l.num, y = r.num;
    if (strcmp(o, "+") == 0)  return numberValue(x + y);
    if (strcmp(o, "-") == 0)  return numberValue(x - y);
    if (strcmp(o, "*") == 0)  return numberValue(x * y);
    if (strcmp(o, "/") == 0 || strcmp(o, "%") == 0) {
        if (y == 0)
            runtimeError(n->line, "division by zero");
        return numberValue(o[0] == '/' ? x / y : fmod(x, y));
    }
    if (strcmp(o, "<") == 0)  return numberValue(x < y);
    if (strcmp(o, "<=") == 0) return numberValue(x <= y);
    if (strcmp(o, ">") == 0)  return numberValue(x > y);
    if (strcmp(o, ">=") == 0) return numberValue(x >= y);
    if (strcmp(o, "==") == 0) return numberValue(x == y);
    return numberValue(x != y);
}

static int isTrue(const struct Node *cond, int line)
{
    struct Value v = eval(cond);
    if (v.isString)
        runtimeError(line, "condition is not a number");
    return v.num != 0;
}

static void exec(const struct Node *n);

static void execList(const struct Node *n)
{
    for (; n != NULL; n = n->next)
        exec(n);
}

static void exec(const struct Node *n)
{
    switch (n->kind) {
    case N_VAR:
        declare(n, n->a ? eval(n->a) : numberValue(0));
        break;
    case N_ASSIGN: {
        struct Value v = eval(n->a);
        lookup(n)->value = v;
        break;
    }
    case N_PRINT: {
        struct Value v = eval(n->a);
        if (v.isString) printf("%s\n", v.str);
        else            printf("%g\n", v.num);
        break;
    }
    case N_BLOCK:
        execList(n->a);
        break;
    case N_IF:
        execList(isTrue(n->a, n->line) ? n->b : n->c);
        break;
    case N_FOR:
        for (exec(n->a); isTrue(n->b, n->line); exec(n->c))
            execList(n->d);
        break;
    default:
        break;                          /* expressions are not statements */
    }
}

/* ------------------------------ main ------------------------------ */

static void yyerror(const char *msg)
{
    (void)msg;
    printf("#%d syntax error\n", curr_lineno);
    error_count++;
}

int main(int argc, char **argv)
{
    /* "parser file.cl" or "parser < file.cl" */
    if (argc > 2) {
        fprintf(stderr, "usage: %s [file.cl]\n", argv[0]);
        return 1;
    }
    if (argc == 2) {
        yyin = fopen(argv[1], "rb");
        if (yyin == NULL) {
            perror(argv[1]);
            return 1;
        }
    }

    yyparse();

    if (error_count > 0) {
        printf("errors: %d\n", error_count);
        return 0;
    }
    printList(root, 0);
    puts("---");
    execList(root);
    return 0;
}