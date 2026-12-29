/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 2 "minicool.y"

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

#line 87 "minicool.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "minicool.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_VAR = 3,                        /* VAR  */
  YYSYMBOL_DEF = 4,                        /* DEF  */
  YYSYMBOL_RETURN = 5,                     /* RETURN  */
  YYSYMBOL_IF = 6,                         /* IF  */
  YYSYMBOL_THEN = 7,                       /* THEN  */
  YYSYMBOL_ELSE = 8,                       /* ELSE  */
  YYSYMBOL_FI = 9,                         /* FI  */
  YYSYMBOL_WHILE = 10,                     /* WHILE  */
  YYSYMBOL_LOOP = 11,                      /* LOOP  */
  YYSYMBOL_POOL = 12,                      /* POOL  */
  YYSYMBOL_FOR = 13,                       /* FOR  */
  YYSYMBOL_PRINT = 14,                     /* PRINT  */
  YYSYMBOL_NOT = 15,                       /* NOT  */
  YYSYMBOL_TRUE_KW = 16,                   /* TRUE_KW  */
  YYSYMBOL_FALSE_KW = 17,                  /* FALSE_KW  */
  YYSYMBOL_IDENT = 18,                     /* IDENT  */
  YYSYMBOL_STRING = 19,                    /* STRING  */
  YYSYMBOL_INT = 20,                       /* INT  */
  YYSYMBOL_FLOAT = 21,                     /* FLOAT  */
  YYSYMBOL_PLUS = 22,                      /* PLUS  */
  YYSYMBOL_MINUS = 23,                     /* MINUS  */
  YYSYMBOL_STAR = 24,                      /* STAR  */
  YYSYMBOL_SLASH = 25,                     /* SLASH  */
  YYSYMBOL_PERCENT = 26,                   /* PERCENT  */
  YYSYMBOL_ASSIGN = 27,                    /* ASSIGN  */
  YYSYMBOL_EQ = 28,                        /* EQ  */
  YYSYMBOL_NE = 29,                        /* NE  */
  YYSYMBOL_LT = 30,                        /* LT  */
  YYSYMBOL_LE = 31,                        /* LE  */
  YYSYMBOL_GT = 32,                        /* GT  */
  YYSYMBOL_GE = 33,                        /* GE  */
  YYSYMBOL_LPAREN = 34,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 35,                    /* RPAREN  */
  YYSYMBOL_LBRACE = 36,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 37,                    /* RBRACE  */
  YYSYMBOL_COMMA = 38,                     /* COMMA  */
  YYSYMBOL_SEMI = 39,                      /* SEMI  */
  YYSYMBOL_UMINUS = 40,                    /* UMINUS  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_program = 42,                   /* program  */
  YYSYMBOL_stmts = 43,                     /* stmts  */
  YYSYMBOL_statement = 44,                 /* statement  */
  YYSYMBOL_assign = 45,                    /* assign  */
  YYSYMBOL_expr = 46                       /* expr  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;



/* Unqualified %code blocks.  */
#line 23 "minicool.y"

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

#line 234 "minicool.tab.c"

#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# elif defined _MSC_VER
   /* MSVC defines neither __PTRDIFF_MAX__ nor PTRDIFF_MAX -- the latter lives
      in <stdint.h>, which is included above only for C99 and later, and MSVC
      reports __STDC_VERSION__ only under /std:c11 or later.  ptrdiff_t is 64
      bits on 64-bit Windows, so the 'long' fallback below would truncate it
      and every x64 build would warn C4244.  <stddef.h> is enough here;
      reaching for <stdint.h> instead would redefine the integer limits a
      generated flex scanner declares when both files meet in one translation
      unit.  */
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  ifdef _WIN64
#   define YYPTRDIFF_MAXIMUM LLONG_MAX
#  else
#   define YYPTRDIFF_MAXIMUM INT_MAX
#  endif
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  27
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   236

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  6
/* YYNRULES -- Number of rules.  */
#define YYNRULES  33
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  77

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   295


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,   113,   113,   117,   118,   126,   127,   128,   129,   130,
     131,   132,   134,   135,   139,   143,   144,   145,   146,   147,
     148,   149,   150,   151,   152,   153,   154,   155,   156,   157,
     158,   159,   160,   161
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "VAR", "DEF", "RETURN",
  "IF", "THEN", "ELSE", "FI", "WHILE", "LOOP", "POOL", "FOR", "PRINT",
  "NOT", "TRUE_KW", "FALSE_KW", "IDENT", "STRING", "INT", "FLOAT", "PLUS",
  "MINUS", "STAR", "SLASH", "PERCENT", "ASSIGN", "EQ", "NE", "LT", "LE",
  "GT", "GE", "LPAREN", "RPAREN", "LBRACE", "RBRACE", "COMMA", "SEMI",
  "UMINUS", "$accept", "program", "stmts", "statement", "assign", "expr", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-34)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-4)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      20,   -33,     1,   132,     6,   -23,   -12,    36,    25,   -34,
       4,   -11,   -34,   -25,   -34,   -34,   -34,   -34,   -34,   -34,
     132,   132,   114,    -4,   132,   132,    -5,   -34,   -34,   -34,
     132,   -34,   -34,   163,    56,   132,   132,   132,   132,   132,
     132,   132,   132,   132,   132,   132,   132,   177,   191,   -34,
     139,   -34,     0,     5,     5,   -34,   -34,   -34,   203,   203,
     203,   203,   203,   203,   151,     7,   -34,    75,   -34,     6,
     -34,    27,    32,   -34,    84,    33,   -34
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     2,
       0,     0,    13,     0,    18,    19,    20,    17,    15,    16,
       0,     0,     0,     0,     0,     0,     0,     1,     4,     7,
       0,     5,    22,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    14,    12,
       0,    21,     0,    23,    24,    25,    26,    27,    32,    33,
      28,    29,    30,    31,     0,     0,     6,     0,     9,     0,
       8,     0,     0,    10,     0,     0,    11
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -34,   -34,    -7,   -34,    -3,    88
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     8,     9,    10,    11,    22
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      26,    23,    30,    28,    -3,     1,    12,     2,    67,    68,
       3,    24,    -3,    -3,    31,    25,    -3,     4,     5,    13,
      -3,     1,     6,     2,     6,    27,     3,    52,    29,    37,
      38,    39,    49,     4,     5,    46,    73,     1,     6,     2,
       7,    -3,     3,    74,     0,    76,    70,     0,     0,     4,
       5,     0,     0,     0,     6,     0,     7,     1,     0,     2,
      71,     0,     3,     0,    -3,    -3,    72,    75,     0,     4,
       5,     0,     7,    -3,     6,     0,     1,     0,     2,     0,
       0,     3,     0,     0,    -3,     1,     0,     2,     4,     5,
       3,     0,     7,     6,     0,     0,    -3,     4,     5,     0,
       0,     0,     6,     0,     0,     0,     0,     0,    32,    33,
       0,     7,    47,    48,     0,     0,     0,     0,    50,     0,
       7,    34,     0,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,     0,    35,    36,    37,    38,
      39,     0,    40,    41,    42,    43,    44,    45,    14,    15,
      16,    17,    18,    19,     0,    20,     0,     0,     0,     0,
       0,    35,    36,    37,    38,    39,    21,    40,    41,    42,
      43,    44,    45,    35,    36,    37,    38,    39,    66,    40,
      41,    42,    43,    44,    45,    35,    36,    37,    38,    39,
      69,    40,    41,    42,    43,    44,    45,     0,    51,    35,
      36,    37,    38,    39,     0,    40,    41,    42,    43,    44,
      45,     0,    65,    35,    36,    37,    38,    39,     0,    40,
      41,    42,    43,    44,    45,    35,    36,    37,    38,    39,
       0,    -4,    -4,    -4,    -4,    -4,    -4
};

static const yytype_int8 yycheck[] =
{
       7,     4,    27,    10,     0,     1,    39,     3,     8,     9,
       6,    34,     8,     9,    39,    27,    12,    13,    14,    18,
       0,     1,    18,     3,    18,     0,     6,    34,    39,    24,
      25,    26,    37,    13,    14,    39,     9,     1,    18,     3,
      36,    37,     6,    11,    -1,    12,    39,    -1,    -1,    13,
      14,    -1,    -1,    -1,    18,    -1,    36,     1,    -1,     3,
      67,    -1,     6,    -1,     8,     9,    69,    74,    -1,    13,
      14,    -1,    36,    37,    18,    -1,     1,    -1,     3,    -1,
      -1,     6,    -1,    -1,     9,     1,    -1,     3,    13,    14,
       6,    -1,    36,    18,    -1,    -1,    12,    13,    14,    -1,
      -1,    -1,    18,    -1,    -1,    -1,    -1,    -1,    20,    21,
      -1,    36,    24,    25,    -1,    -1,    -1,    -1,    30,    -1,
      36,     7,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    -1,    22,    23,    24,    25,
      26,    -1,    28,    29,    30,    31,    32,    33,    16,    17,
      18,    19,    20,    21,    -1,    23,    -1,    -1,    -1,    -1,
      -1,    22,    23,    24,    25,    26,    34,    28,    29,    30,
      31,    32,    33,    22,    23,    24,    25,    26,    39,    28,
      29,    30,    31,    32,    33,    22,    23,    24,    25,    26,
      39,    28,    29,    30,    31,    32,    33,    -1,    35,    22,
      23,    24,    25,    26,    -1,    28,    29,    30,    31,    32,
      33,    -1,    35,    22,    23,    24,    25,    26,    -1,    28,
      29,    30,    31,    32,    33,    22,    23,    24,    25,    26,
      -1,    28,    29,    30,    31,    32,    33
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     1,     3,     6,    13,    14,    18,    36,    42,    43,
      44,    45,    39,    18,    16,    17,    18,    19,    20,    21,
      23,    34,    46,    45,    34,    27,    43,     0,    43,    39,
      27,    39,    46,    46,     7,    22,    23,    24,    25,    26,
      28,    29,    30,    31,    32,    33,    39,    46,    46,    37,
      46,    35,    43,    46,    46,    46,    46,    46,    46,    46,
      46,    46,    46,    46,    46,    35,    39,     8,     9,    39,
      39,    43,    45,     9,    11,    43,    12
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    42,    43,    43,    44,    44,    44,    44,    44,
      44,    44,    44,    44,    45,    46,    46,    46,    46,    46,
      46,    46,    46,    46,    46,    46,    46,    46,    46,    46,
      46,    46,    46,    46
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     3,     5,     2,     5,     5,
       7,     9,     3,     2,     3,     1,     1,     1,     1,     1,
       1,     3,     2,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: stmts  */
#line 113 "minicool.y"
                                        { root = (yyvsp[0].node); }
#line 1276 "minicool.tab.c"
    break;

  case 3: /* stmts: %empty  */
#line 117 "minicool.y"
                                        { (yyval.node) = NULL; }
#line 1282 "minicool.tab.c"
    break;

  case 4: /* stmts: statement stmts  */
#line 119 "minicool.y"
        {
            if ((yyvsp[-1].node) != NULL) { (yyvsp[-1].node)->next = (yyvsp[0].node); (yyval.node) = (yyvsp[-1].node); }
            else (yyval.node) = (yyvsp[0].node);               /* skip the NULL of the error rule */
        }
#line 1291 "minicool.tab.c"
    break;

  case 5: /* statement: VAR IDENT SEMI  */
#line 126 "minicool.y"
                                        { (yyval.node) = named(N_VAR, (yyvsp[-1].sval), NULL); }
#line 1297 "minicool.tab.c"
    break;

  case 6: /* statement: VAR IDENT ASSIGN expr SEMI  */
#line 127 "minicool.y"
                                        { (yyval.node) = named(N_VAR, (yyvsp[-3].sval), (yyvsp[-1].node)); }
#line 1303 "minicool.tab.c"
    break;

  case 7: /* statement: assign SEMI  */
#line 128 "minicool.y"
                                        { (yyval.node) = (yyvsp[-1].node); }
#line 1309 "minicool.tab.c"
    break;

  case 8: /* statement: PRINT LPAREN expr RPAREN SEMI  */
#line 129 "minicool.y"
                                        { (yyval.node) = named(N_PRINT, NULL, (yyvsp[-2].node)); }
#line 1315 "minicool.tab.c"
    break;

  case 9: /* statement: IF expr THEN stmts FI  */
#line 130 "minicool.y"
                                        { (yyval.node) = ifNode((yyvsp[-3].node), (yyvsp[-1].node), NULL, 0); }
#line 1321 "minicool.tab.c"
    break;

  case 10: /* statement: IF expr THEN stmts ELSE stmts FI  */
#line 131 "minicool.y"
                                        { (yyval.node) = ifNode((yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node), 1); }
#line 1327 "minicool.tab.c"
    break;

  case 11: /* statement: FOR assign SEMI expr SEMI assign LOOP stmts POOL  */
#line 133 "minicool.y"
                                        { (yyval.node) = control(N_FOR, (yyvsp[-7].node), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 1333 "minicool.tab.c"
    break;

  case 12: /* statement: LBRACE stmts RBRACE  */
#line 134 "minicool.y"
                                        { (yyval.node) = named(N_BLOCK, NULL, (yyvsp[-1].node)); }
#line 1339 "minicool.tab.c"
    break;

  case 13: /* statement: error SEMI  */
#line 135 "minicool.y"
                                        { (yyval.node) = NULL; }
#line 1345 "minicool.tab.c"
    break;

  case 14: /* assign: IDENT ASSIGN expr  */
#line 139 "minicool.y"
                                        { (yyval.node) = named(N_ASSIGN, (yyvsp[-2].sval), (yyvsp[0].node)); }
#line 1351 "minicool.tab.c"
    break;

  case 15: /* expr: INT  */
#line 143 "minicool.y"
                                        { (yyval.node) = number(N_NUM, (yyvsp[0].nval)); }
#line 1357 "minicool.tab.c"
    break;

  case 16: /* expr: FLOAT  */
#line 144 "minicool.y"
                                        { (yyval.node) = number(N_NUM, (yyvsp[0].nval)); }
#line 1363 "minicool.tab.c"
    break;

  case 17: /* expr: STRING  */
#line 145 "minicool.y"
                                        { (yyval.node) = named(N_STR, (yyvsp[0].sval), NULL); }
#line 1369 "minicool.tab.c"
    break;

  case 18: /* expr: TRUE_KW  */
#line 146 "minicool.y"
                                        { (yyval.node) = number(N_BOOL, 1); }
#line 1375 "minicool.tab.c"
    break;

  case 19: /* expr: FALSE_KW  */
#line 147 "minicool.y"
                                        { (yyval.node) = number(N_BOOL, 0); }
#line 1381 "minicool.tab.c"
    break;

  case 20: /* expr: IDENT  */
#line 148 "minicool.y"
                                        { (yyval.node) = named(N_ID, (yyvsp[0].sval), NULL); }
#line 1387 "minicool.tab.c"
    break;

  case 21: /* expr: LPAREN expr RPAREN  */
#line 149 "minicool.y"
                                        { (yyval.node) = (yyvsp[-1].node); }
#line 1393 "minicool.tab.c"
    break;

  case 22: /* expr: MINUS expr  */
#line 150 "minicool.y"
                                        { (yyval.node) = named(N_NEG, NULL, (yyvsp[0].node)); }
#line 1399 "minicool.tab.c"
    break;

  case 23: /* expr: expr PLUS expr  */
#line 151 "minicool.y"
                                        { (yyval.node) = op("+", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1405 "minicool.tab.c"
    break;

  case 24: /* expr: expr MINUS expr  */
#line 152 "minicool.y"
                                        { (yyval.node) = op("-", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1411 "minicool.tab.c"
    break;

  case 25: /* expr: expr STAR expr  */
#line 153 "minicool.y"
                                        { (yyval.node) = op("*", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1417 "minicool.tab.c"
    break;

  case 26: /* expr: expr SLASH expr  */
#line 154 "minicool.y"
                                        { (yyval.node) = op("/", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1423 "minicool.tab.c"
    break;

  case 27: /* expr: expr PERCENT expr  */
#line 155 "minicool.y"
                                        { (yyval.node) = op("%", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1429 "minicool.tab.c"
    break;

  case 28: /* expr: expr LT expr  */
#line 156 "minicool.y"
                                        { (yyval.node) = op("<", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1435 "minicool.tab.c"
    break;

  case 29: /* expr: expr LE expr  */
#line 157 "minicool.y"
                                        { (yyval.node) = op("<=", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1441 "minicool.tab.c"
    break;

  case 30: /* expr: expr GT expr  */
#line 158 "minicool.y"
                                        { (yyval.node) = op(">", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1447 "minicool.tab.c"
    break;

  case 31: /* expr: expr GE expr  */
#line 159 "minicool.y"
                                        { (yyval.node) = op(">=", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1453 "minicool.tab.c"
    break;

  case 32: /* expr: expr EQ expr  */
#line 160 "minicool.y"
                                        { (yyval.node) = op("==", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1459 "minicool.tab.c"
    break;

  case 33: /* expr: expr NE expr  */
#line 161 "minicool.y"
                                        { (yyval.node) = op("!=", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1465 "minicool.tab.c"
    break;


#line 1469 "minicool.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 164 "minicool.y"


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
