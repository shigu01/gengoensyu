/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C

   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 51 Franklin Street, Fifth Floor,
   Boston, MA 02110-1301, USA.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.3"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     LP = 258,
     RP = 259,
     LC = 260,
     RC = 261,
     COMMA = 262,
     LOGICAL_AND = 263,
     LOGICAL_OR = 264,
     BIT_AND = 265,
     BIT_OR = 266,
     EQ = 267,
     ASSIGN_T = 268,
     NE = 269,
     GT = 270,
     GE = 271,
     LE = 272,
     LT = 273,
     SEMICOLON = 274,
     COLON = 275,
     ADD = 276,
     SUB = 277,
     MUL = 278,
     DIV = 279,
     MOD = 280,
     ADD_ASSIGN_T = 281,
     SUB_ASSIGN_T = 282,
     MUL_ASSIGN_T = 283,
     DIV_ASSIGN_T = 284,
     MOD_ASSIGN_T = 285,
     INCREMENT = 286,
     DECREMENT = 287,
     EXCLAMATION = 288,
     DOT = 289,
     INT_LITERAL = 290,
     DOUBLE_LITERAL = 291,
     IDENTIFIER = 292,
     IF = 293,
     ELSE = 294,
     ELSIF = 295,
     WHILE = 296,
     FOR = 297,
     RETURN = 298,
     BREAK = 299,
     CONTINUE = 300,
     TRUE_T = 301,
     FALSE_T = 302,
     BOOLEAN_T = 303,
     INT_T = 304,
     DOUBLE_T = 305,
     STRING_T = 306
   };
#endif
/* Tokens.  */
#define LP 258
#define RP 259
#define LC 260
#define RC 261
#define COMMA 262
#define LOGICAL_AND 263
#define LOGICAL_OR 264
#define BIT_AND 265
#define BIT_OR 266
#define EQ 267
#define ASSIGN_T 268
#define NE 269
#define GT 270
#define GE 271
#define LE 272
#define LT 273
#define SEMICOLON 274
#define COLON 275
#define ADD 276
#define SUB 277
#define MUL 278
#define DIV 279
#define MOD 280
#define ADD_ASSIGN_T 281
#define SUB_ASSIGN_T 282
#define MUL_ASSIGN_T 283
#define DIV_ASSIGN_T 284
#define MOD_ASSIGN_T 285
#define INCREMENT 286
#define DECREMENT 287
#define EXCLAMATION 288
#define DOT 289
#define INT_LITERAL 290
#define DOUBLE_LITERAL 291
#define IDENTIFIER 292
#define IF 293
#define ELSE 294
#define ELSIF 295
#define WHILE 296
#define FOR 297
#define RETURN 298
#define BREAK 299
#define CONTINUE 300
#define TRUE_T 301
#define FALSE_T 302
#define BOOLEAN_T 303
#define INT_T 304
#define DOUBLE_T 305
#define STRING_T 306




/* Copy the first part of user declarations.  */
#line 1 "mycalc.y"

#include <stdio.h>
#define YYDEBUG 1
#include "csua.h"

int yyerror(char const *str);
int yylex();



/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
#line 10 "mycalc.y"
{
    int                ival;
    double             dval;
    char               *sval;
    Expression         *expression;
    Statement          *statement;
    StatementList      *statement_list;
    FunctionDeclaration *function_declaration;
    AssignmentOperator assignment_operator;
    CS_BasicType       type_specifier;
}
/* Line 193 of yacc.c.  */
#line 220 "y.tab.c"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif



/* Copy the second part of user declarations.  */


/* Line 216 of yacc.c.  */
#line 233 "y.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int i)
#else
static int
YYID (i)
    int i;
#endif
{
  return i;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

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
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss;
  YYSTYPE yyvs;
  };

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack)					\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack, Stack, yysize);				\
	Stack = &yyptr->Stack;						\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  42
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   174

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  52
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  22
/* YYNRULES -- Number of rules.  */
#define YYNRULES  64
/* YYNRULES -- Number of states.  */
#define YYNSTATES  103

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   306

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint8 yyprhs[] =
{
       0,     0,     3,     5,     8,    10,    12,    18,    21,    23,
      25,    27,    31,    34,    40,    48,    56,    58,    61,    65,
      71,    73,    75,    77,    79,    81,    85,    87,    89,    91,
      93,    95,    97,    99,   103,   105,   109,   111,   115,   119,
     121,   125,   129,   133,   137,   139,   143,   147,   149,   153,
     157,   161,   163,   166,   169,   171,   175,   180,   183,   186,
     190,   192,   194,   196,   198
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      53,     0,    -1,    54,    -1,    53,    54,    -1,    55,    -1,
      56,    -1,    61,    37,     3,     4,    19,    -1,    62,    19,
      -1,    60,    -1,    57,    -1,    58,    -1,     5,    59,     6,
      -1,     5,     6,    -1,    38,     3,    62,     4,    57,    -1,
      38,     3,    62,     4,    57,    39,    57,    -1,    38,     3,
      62,     4,    57,    39,    58,    -1,    56,    -1,    59,    56,
      -1,    61,    37,    19,    -1,    61,    37,    13,    62,    19,
      -1,    48,    -1,    49,    -1,    50,    -1,    63,    -1,    65,
      -1,    72,    64,    63,    -1,    13,    -1,    26,    -1,    27,
      -1,    28,    -1,    29,    -1,    30,    -1,    66,    -1,    65,
       9,    66,    -1,    67,    -1,    66,     8,    67,    -1,    68,
      -1,    67,    12,    68,    -1,    67,    14,    68,    -1,    69,
      -1,    68,    15,    69,    -1,    68,    16,    69,    -1,    68,
      18,    69,    -1,    68,    17,    69,    -1,    70,    -1,    69,
      21,    70,    -1,    69,    22,    70,    -1,    71,    -1,    70,
      23,    71,    -1,    70,    24,    71,    -1,    70,    25,    71,
      -1,    72,    -1,    22,    71,    -1,    33,    71,    -1,    73,
      -1,    72,     3,     4,    -1,    72,     3,    62,     4,    -1,
      72,    31,    -1,    72,    32,    -1,     3,    62,     4,    -1,
      37,    -1,    35,    -1,    36,    -1,    46,    -1,    47,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    88,    88,    89,    92,    99,   109,   115,   125,   126,
     127,   131,   132,   136,   140,   144,   151,   152,   156,   160,
     168,   169,   170,   174,   184,   185,   191,   192,   193,   194,
     195,   196,   200,   201,   204,   205,   209,   210,   211,   215,
     216,   217,   218,   219,   223,   224,   225,   229,   230,   231,
     232,   236,   237,   238,   242,   243,   244,   245,   246,   250,
     251,   252,   253,   254,   255
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    88,    88,    89,    92,    99,   109,   115,   125,   126,
     130,   131,   135,   136,   140,   144,   152,   153,   154,   158,
     168,   169,   216,   217,   218,   219,   220,   221,   225,   226,
     229,   230,   234,   235,   236,   240,   241,   242,   243,   244,
     248,   249,   250,   254,   255,   256,   257,   261,   262,   263,
     267,   268,   269,   270,   271,   275,   276,   277,   278,   279,
     280
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "LP", "RP", "LC", "RC", "COMMA",
  "LOGICAL_AND", "LOGICAL_OR", "BIT_AND", "BIT_OR", "EQ", "ASSIGN_T", "NE",
  "GT", "GE", "LE", "LT", "SEMICOLON", "COLON", "ADD", "SUB", "MUL", "DIV",
  "MOD", "ADD_ASSIGN_T", "SUB_ASSIGN_T", "MUL_ASSIGN_T", "DIV_ASSIGN_T",
  "MOD_ASSIGN_T", "INCREMENT", "DECREMENT", "EXCLAMATION", "DOT",
  "INT_LITERAL", "DOUBLE_LITERAL", "IDENTIFIER", "IF", "ELSE", "ELSIF",
  "WHILE", "FOR", "RETURN", "BREAK", "CONTINUE", "TRUE_T", "FALSE_T",
  "BOOLEAN_T", "INT_T", "DOUBLE_T", "STRING_T", "$accept",
  "translation_unit", "definition_or_statement", "function_definition",
  "statement", "block_statement", "if_statement", "statement_list",
  "declaration_statement", "type_specifier", "expression",
  "assignment_expression", "assignment_operator", "logical_or_expression",
  "logical_and_expression", "equality_expression", "relational_expression",
  "additive_expression", "multiplicative_expression", "unary_expression",
  "postfix_expression", "primary_expression", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    52,    53,    53,    54,    54,    55,    56,    56,    56,
      56,    57,    57,    58,    58,    58,    59,    59,    60,    60,
      61,    61,    61,    62,    63,    63,    64,    64,    64,    64,
      64,    64,    65,    65,    66,    66,    67,    67,    67,    68,
      68,    68,    68,    68,    69,    69,    69,    70,    70,    70,
      70,    71,    71,    71,    72,    72,    72,    72,    72,    73,
      73,    73,    73,    73,    73
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     5,     2,     1,     1,
       1,     3,     2,     5,     7,     7,     1,     2,     3,     5,
       1,     1,     1,     1,     1,     3,     1,     1,     1,     1,
       1,     1,     1,     3,     1,     3,     1,     3,     3,     1,
       3,     3,     3,     3,     1,     3,     3,     1,     3,     3,
       3,     1,     2,     2,     1,     3,     4,     2,     2,     3,
       1,     1,     1,     1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,    61,    62,    60,     0,    63,
      64,    20,    21,    22,     0,     2,     4,     5,     9,    10,
       8,     0,     0,    23,    24,    32,    34,    36,    39,    44,
      47,    51,    54,     0,    12,    16,     0,     0,    52,    51,
      53,     0,     1,     3,     0,     7,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      26,    27,    28,    29,    30,    31,    57,    58,     0,    59,
      11,    17,     0,     0,     0,     0,    18,    33,    35,    37,
      38,    40,    41,    43,    42,    45,    46,    48,    49,    50,
      55,     0,    25,     0,     0,     0,    56,    13,     6,    19,
       0,    14,    15
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
      -1,    14,    15,    16,    17,    18,    19,    36,    20,    21,
      22,    23,    68,    24,    25,    26,    27,    28,    29,    30,
      39,    32
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -89
static const yytype_int8 yypact[] =
{
      91,   127,    52,   127,   127,   -89,   -89,   -89,    12,   -89,
     -89,   -89,   -89,   -89,    34,   -89,   -89,   -89,   -89,   -89,
     -89,   -30,    -2,   -89,    14,    39,    30,    11,    44,    -4,
     -89,    22,   -89,    56,   -89,   -89,    73,    36,   -89,     1,
     -89,   127,   -89,   -89,     5,   -89,   127,   127,   127,   127,
     127,   127,   127,   127,   127,   127,   127,   127,   127,   111,
     -89,   -89,   -89,   -89,   -89,   -89,   -89,   -89,   127,   -89,
     -89,   -89,     3,    82,    89,   127,   -89,    39,    30,    11,
      11,    44,    44,    44,    44,    -4,    -4,   -89,   -89,   -89,
     -89,    93,   -89,    33,    84,    85,   -89,    66,   -89,   -89,
       8,   -89,   -89
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -89,   -89,    98,   -89,     4,   -88,     7,   -89,   -89,     9,
       2,    48,   -89,   -89,    71,    78,   -18,   100,    37,     6,
       0,   -89
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint8 yytable[] =
{
      31,    31,    31,    33,    59,    97,    35,    44,    74,    38,
      40,    37,   101,     2,    31,    41,    75,    45,    75,    56,
      57,    58,    76,    46,    76,    59,    50,    51,    52,    53,
      79,    80,    66,    67,    42,    60,    31,     1,     2,     2,
      71,    31,    48,    73,    49,    37,     8,    47,    61,    62,
      63,    64,    65,    66,    67,     1,     3,     2,    34,    31,
      69,    91,    87,    88,    89,    54,    55,     4,    31,     5,
       6,     7,     8,    72,     3,    31,     1,    95,     2,    70,
       9,    10,    11,    12,    13,     4,    93,     5,     6,     7,
       8,    85,    86,    94,     1,     3,     2,    96,     9,    10,
      11,    12,    13,    98,    99,   100,     4,   102,     5,     6,
       7,     8,    43,     3,     1,    90,    92,    77,     0,     9,
      10,    11,    12,    13,     4,    78,     5,     6,     7,     8,
       1,     0,     0,     3,     0,     0,     0,     9,    10,    11,
      12,    13,     0,     0,     4,     0,     5,     6,     7,     3,
      81,    82,    83,    84,     0,     0,     0,     9,    10,     0,
       4,     0,     5,     6,     7,     0,     0,     0,     0,     0,
       0,     0,     0,     9,    10
};

static const yytype_int8 yycheck[] =
{
       0,     1,     2,     1,     3,    93,     2,    37,     3,     3,
       4,     2,   100,     5,    14,     3,    13,    19,    13,    23,
      24,    25,    19,     9,    19,     3,    15,    16,    17,    18,
      48,    49,    31,    32,     0,    13,    36,     3,     5,     5,
      36,    41,    12,    41,    14,    36,    38,     8,    26,    27,
      28,    29,    30,    31,    32,     3,    22,     5,     6,    59,
       4,    59,    56,    57,    58,    21,    22,    33,    68,    35,
      36,    37,    38,    37,    22,    75,     3,    75,     5,     6,
      46,    47,    48,    49,    50,    33,     4,    35,    36,    37,
      38,    54,    55,     4,     3,    22,     5,     4,    46,    47,
      48,    49,    50,    19,    19,    39,    33,   100,    35,    36,
      37,    38,    14,    22,     3,     4,    68,    46,    -1,    46,
      47,    48,    49,    50,    33,    47,    35,    36,    37,    38,
       3,    -1,    -1,    22,    -1,    -1,    -1,    46,    47,    48,
      49,    50,    -1,    -1,    33,    -1,    35,    36,    37,    22,
      50,    51,    52,    53,    -1,    -1,    -1,    46,    47,    -1,
      33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    46,    47
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     3,     5,    22,    33,    35,    36,    37,    38,    46,
      47,    48,    49,    50,    53,    54,    55,    56,    57,    58,
      60,    61,    62,    63,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    62,     6,    56,    59,    61,    71,    72,
      71,     3,     0,    54,    37,    19,     9,     8,    12,    14,
      15,    16,    17,    18,    21,    22,    23,    24,    25,     3,
      13,    26,    27,    28,    29,    30,    31,    32,    64,     4,
       6,    56,    37,    62,     3,    13,    19,    66,    67,    68,
      68,    69,    69,    69,    69,    70,    70,    71,    71,    71,
       4,    62,    63,     4,     4,    62,     4,    57,    19,    19,
      39,    57,    58
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *bottom, yytype_int16 *top)
#else
static void
yy_stack_print (bottom, top)
    yytype_int16 *bottom;
    yytype_int16 *top;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; bottom <= top; ++bottom)
    YYFPRINTF (stderr, " %d", *bottom);
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      fprintf (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      fprintf (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}


/* Prevent warnings from -Wmissing-prototypes.  */

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */



/* The look-ahead symbol.  */
int yychar;

/* The semantic value of the look-ahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
  
  int yystate;
  int yyn;
  int yyresult;
  /* Number of tokens to shift before error messages enabled.  */
  int yyerrstatus;
  /* Look-ahead token as an internal (translated) token number.  */
  int yytoken = 0;
#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

  /* Three stacks and their tools:
     `yyss': related to states,
     `yyvs': related to semantic values,
     `yyls': related to locations.

     Refer to the stacks thru separate pointers, to allow yyoverflow
     to reallocate them elsewhere.  */

  /* The state stack.  */
  yytype_int16 yyssa[YYINITDEPTH];
  yytype_int16 *yyss = yyssa;
  yytype_int16 *yyssp;

  /* The semantic value stack.  */
  YYSTYPE yyvsa[YYINITDEPTH];
  YYSTYPE *yyvs = yyvsa;
  YYSTYPE *yyvsp;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  YYSIZE_T yystacksize = YYINITDEPTH;

  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;


  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY;		/* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */

  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;


	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),

		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss);
	YYSTACK_RELOCATE (yyvs);

#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;


      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     look-ahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to look-ahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a look-ahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid look-ahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the look-ahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token unless it is eof.  */
  if (yychar != YYEOF)
    yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 4:
#line 93 "mycalc.y"
    {
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->func_list = cs_chain_function_declaration_list(compiler->func_list, (yyvsp[(1) - (1)].function_declaration));
           }
        }
    break;

  case 5:
#line 100 "mycalc.y"
    {
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->stmt_list = cs_chain_statement_list(compiler->stmt_list, (yyvsp[(1) - (1)].statement));
           }
        }
    break;

  case 6:
#line 109 "mycalc.y"
    { (yyval.function_declaration) = cs_create_function_declaration((yyvsp[(1) - (5)].type_specifier), (yyvsp[(2) - (5)].sval));}
    break;

  case 7:
#line 116 "mycalc.y"
    {
    /*
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->expr_list = cs_chain_expression_list(compiler->expr_list, $1);
           }
     */
            (yyval.statement) = cs_create_expression_statement((yyvsp[(1) - (2)].expression));
        }
    break;

  case 8:
#line 125 "mycalc.y"
    { /*printf("declaration_statement\n"); */}
    break;

  case 11:
#line 131 "mycalc.y"
    { (yyval.statement) = cs_create_block_statement((yyvsp[(2) - (3)].statement_list)); }
    break;

  case 12:
#line 132 "mycalc.y"
    { (yyval.statement) = cs_create_block_statement(NULL); }
    break;

  case 13:
#line 137 "mycalc.y"
    {
            (yyval.statement) = cs_create_if_statement((yyvsp[(3) - (5)].expression), (yyvsp[(5) - (5)].statement), NULL);
        }
    break;

  case 14:
#line 141 "mycalc.y"
    {
            (yyval.statement) = cs_create_if_statement((yyvsp[(3) - (7)].expression), (yyvsp[(5) - (7)].statement), (yyvsp[(7) - (7)].statement));
        }
    break;

  case 15:
#line 145 "mycalc.y"
    {
            (yyval.statement) = cs_create_if_statement((yyvsp[(3) - (7)].expression), (yyvsp[(5) - (7)].statement), (yyvsp[(7) - (7)].statement));
        }
    break;

  case 16:
#line 151 "mycalc.y"
    { (yyval.statement_list) = cs_chain_statement_list(NULL, (yyvsp[(1) - (1)].statement)); }
    break;

  case 17:
#line 152 "mycalc.y"
    { (yyval.statement_list) = cs_chain_statement_list((yyvsp[(1) - (2)].statement_list), (yyvsp[(2) - (2)].statement)); }
    break;

  case 18:
#line 157 "mycalc.y"
    {
            (yyval.statement) = cs_create_declaration_statement((yyvsp[(1) - (3)].type_specifier), (yyvsp[(2) - (3)].sval), NULL);
        }
    break;

  case 19:
#line 161 "mycalc.y"
    {
            (yyval.statement) = cs_create_declaration_statement((yyvsp[(1) - (5)].type_specifier), (yyvsp[(2) - (5)].sval), (yyvsp[(4) - (5)].expression));
        }
    break;

  case 20:
#line 168 "mycalc.y"
    { (yyval.type_specifier) = CS_BOOLEAN_TYPE; }
    break;

  case 21:
#line 169 "mycalc.y"
    { (yyval.type_specifier) = CS_INT_TYPE;     }
    break;

  case 22:
#line 170 "mycalc.y"
    { (yyval.type_specifier) = CS_DOUBLE_TYPE;  }
    break;

  case 23:
#line 175 "mycalc.y"
    {
             Expression* expr = (yyvsp[(1) - (1)].expression);
//             printf("type = %d\n", expr->kind);
             (yyval.expression) = (yyvsp[(1) - (1)].expression);
         }
    break;

  case 25:
#line 186 "mycalc.y"
    {
          (yyval.expression) = cs_create_assignment_expression((yyvsp[(1) - (3)].expression), (yyvsp[(2) - (3)].assignment_operator), (yyvsp[(3) - (3)].expression));
        }
    break;

  case 26:
#line 191 "mycalc.y"
    { (yyval.assignment_operator) = ASSIGN;     }
    break;

  case 27:
#line 192 "mycalc.y"
    { (yyval.assignment_operator) = ADD_ASSIGN; }
    break;

  case 28:
#line 193 "mycalc.y"
    { (yyval.assignment_operator) = SUB_ASSIGN; }
    break;

  case 29:
#line 194 "mycalc.y"
    { (yyval.assignment_operator) = MUL_ASSIGN; }
    break;

  case 30:
#line 195 "mycalc.y"
    { (yyval.assignment_operator) = DIV_ASSIGN; }
    break;

  case 31:
#line 196 "mycalc.y"
    { (yyval.assignment_operator) = MOD_ASSIGN; }
    break;

  case 33:
#line 201 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(LOGICAL_OR_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression));  }
    break;

  case 35:
#line 205 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(LOGICAL_AND_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression));  }
    break;

  case 37:
#line 210 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(EQ_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression));  }
    break;

  case 38:
#line 211 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(NE_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression));  }
    break;

  case 40:
#line 216 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(GT_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 41:
#line 217 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(GE_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 42:
#line 218 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(LT_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 43:
#line 219 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(LE_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 45:
#line 224 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(ADD_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 46:
#line 225 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(SUB_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 48:
#line 230 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(MUL_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 49:
#line 231 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(DIV_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 50:
#line 232 "mycalc.y"
    { (yyval.expression) = cs_create_binary_expression(MOD_EXPRESSION, (yyvsp[(1) - (3)].expression), (yyvsp[(3) - (3)].expression)); }
    break;

  case 52:
#line 237 "mycalc.y"
    { (yyval.expression) = cs_create_minus_expression((yyvsp[(2) - (2)].expression)); }
    break;

  case 53:
#line 238 "mycalc.y"
    { (yyval.expression) = cs_create_logical_not_expression((yyvsp[(2) - (2)].expression)); }
    break;

  case 55:
#line 243 "mycalc.y"
    { (yyval.expression) = cs_create_function_call_expression((yyvsp[(1) - (3)].expression), NULL); }
    break;

  case 56:
#line 244 "mycalc.y"
    { (yyval.expression) = cs_create_function_call_expression((yyvsp[(1) - (4)].expression), (yyvsp[(3) - (4)].expression)); }
    break;

  case 57:
#line 245 "mycalc.y"
    { (yyval.expression) = cs_create_inc_dec_expression((yyvsp[(1) - (2)].expression), INCREMENT_EXPRESSION);}
    break;

  case 58:
#line 246 "mycalc.y"
    { (yyval.expression) = cs_create_inc_dec_expression((yyvsp[(1) - (2)].expression), DECREMENT_EXPRESSION);}
    break;

  case 59:
#line 250 "mycalc.y"
    { (yyval.expression) = (yyvsp[(2) - (3)].expression);}
    break;

  case 60:
#line 251 "mycalc.y"
    { (yyval.expression) = cs_create_identifier_expression((yyvsp[(1) - (1)].sval)); }
    break;

  case 61:
#line 252 "mycalc.y"
    { (yyval.expression) = cs_create_int_expression((yyvsp[(1) - (1)].ival)); }
    break;

  case 62:
#line 253 "mycalc.y"
    { (yyval.expression) = cs_create_double_expression((yyvsp[(1) - (1)].dval)); }
        {
            switch ((yyvsp[-1].assignment_operator)) {
                case ASSIGN:
                    (yyval.expression) = cs_create_assignment_expression(
                        (yyvsp[-2].expression), (yyvsp[-1].assignment_operator), (yyvsp[0].expression)
                    );
                    break;

                case ADD_ASSIGN:
                    (yyval.expression) = cs_create_assignment_expression(
                        (yyvsp[-2].expression), (yyvsp[-1].assignment_operator),
                        cs_create_binary_expression(ADD_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression))
                    );
                    break;

                case SUB_ASSIGN:
                    (yyval.expression) = cs_create_assignment_expression(
                        (yyvsp[-2].expression), (yyvsp[-1].assignment_operator),
                        cs_create_binary_expression(SUB_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression))
                    );
                    break;

                case MUL_ASSIGN:
                    (yyval.expression) = cs_create_assignment_expression(
                        (yyvsp[-2].expression), (yyvsp[-1].assignment_operator),
                        cs_create_binary_expression(MUL_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression))
                    );
                    break;

                case DIV_ASSIGN:
                    (yyval.expression) = cs_create_assignment_expression(
                        (yyvsp[-2].expression), (yyvsp[-1].assignment_operator),
                        cs_create_binary_expression(DIV_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression))
                    );
                    break;

                case MOD_ASSIGN:
                    (yyval.expression) = cs_create_assignment_expression(
                        (yyvsp[-2].expression), (yyvsp[-1].assignment_operator),
                        cs_create_binary_expression(MOD_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression))
                    );
                    break;
            }
        }
#line 1543 "y.tab.c"
    break;

  case 22: /* assignment_operator: ASSIGN_T  */
#line 216 "mycalc.y"
                          { (yyval.assignment_operator) = ASSIGN;     }
#line 1549 "y.tab.c"
    break;

  case 23: /* assignment_operator: ADD_ASSIGN_T  */
#line 217 "mycalc.y"
                          { (yyval.assignment_operator) = ADD_ASSIGN; }
#line 1555 "y.tab.c"
    break;

  case 24: /* assignment_operator: SUB_ASSIGN_T  */
#line 218 "mycalc.y"
                          { (yyval.assignment_operator) = SUB_ASSIGN; }
#line 1561 "y.tab.c"
    break;

  case 25: /* assignment_operator: MUL_ASSIGN_T  */
#line 219 "mycalc.y"
                          { (yyval.assignment_operator) = MUL_ASSIGN; }
#line 1567 "y.tab.c"
    break;

  case 26: /* assignment_operator: DIV_ASSIGN_T  */
#line 220 "mycalc.y"
                          { (yyval.assignment_operator) = DIV_ASSIGN; }
#line 1573 "y.tab.c"
    break;

  case 27: /* assignment_operator: MOD_ASSIGN_T  */
#line 221 "mycalc.y"
                          { (yyval.assignment_operator) = MOD_ASSIGN; }
#line 1579 "y.tab.c"
    break;

  case 29: /* logical_or_expression: logical_or_expression LOGICAL_OR logical_and_expression  */
#line 226 "mycalc.y"
                                                                  { (yyval.expression) = cs_create_binary_expression(LOGICAL_OR_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1585 "y.tab.c"
    break;

  case 31: /* logical_and_expression: logical_and_expression LOGICAL_AND equality_expression  */
#line 230 "mycalc.y"
                                                                  { (yyval.expression) = cs_create_binary_expression(LOGICAL_AND_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1591 "y.tab.c"
    break;

  case 33: /* equality_expression: equality_expression EQ relational_expression  */
#line 235 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(EQ_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1597 "y.tab.c"
    break;

  case 34: /* equality_expression: equality_expression NE relational_expression  */
#line 236 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(NE_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1603 "y.tab.c"
    break;

  case 36: /* relational_expression: relational_expression GT additive_expression  */
#line 241 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(GT_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1609 "y.tab.c"
    break;

  case 37: /* relational_expression: relational_expression GE additive_expression  */
#line 242 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(GE_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1615 "y.tab.c"
    break;

  case 38: /* relational_expression: relational_expression LT additive_expression  */
#line 243 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(LT_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1621 "y.tab.c"
    break;

  case 39: /* relational_expression: relational_expression LE additive_expression  */
#line 244 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(LE_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1627 "y.tab.c"
    break;

  case 41: /* additive_expression: additive_expression ADD multiplicative_expression  */
#line 249 "mycalc.y"
                                                             { (yyval.expression) = cs_create_binary_expression(ADD_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1633 "y.tab.c"
    break;

  case 42: /* additive_expression: additive_expression SUB multiplicative_expression  */
#line 250 "mycalc.y"
                                                             { (yyval.expression) = cs_create_binary_expression(SUB_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1639 "y.tab.c"
    break;

  case 44: /* multiplicative_expression: multiplicative_expression MUL unary_expression  */
#line 255 "mycalc.y"
                                                         { (yyval.expression) = cs_create_binary_expression(MUL_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1645 "y.tab.c"
    break;

  case 45: /* multiplicative_expression: multiplicative_expression DIV unary_expression  */
#line 256 "mycalc.y"
                                                         { (yyval.expression) = cs_create_binary_expression(DIV_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1651 "y.tab.c"
    break;

  case 46: /* multiplicative_expression: multiplicative_expression MOD unary_expression  */
#line 257 "mycalc.y"
                                                         { (yyval.expression) = cs_create_binary_expression(MOD_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1657 "y.tab.c"
    break;

  case 48: /* unary_expression: SUB unary_expression  */
#line 262 "mycalc.y"
                                        { (yyval.expression) = cs_create_minus_expression((yyvsp[0].expression)); }
#line 1663 "y.tab.c"
    break;

  case 49: /* unary_expression: EXCLAMATION unary_expression  */
#line 263 "mycalc.y"
                                        { (yyval.expression) = cs_create_logical_not_expression((yyvsp[0].expression)); }
#line 1669 "y.tab.c"
    break;

  case 51: /* postfix_expression: postfix_expression LP RP  */
#line 268 "mycalc.y"
                                       { (yyval.expression) = cs_create_function_call_expression((yyvsp[-2].expression), NULL); }
#line 1675 "y.tab.c"
    break;

  case 52: /* postfix_expression: postfix_expression LP expression RP  */
#line 269 "mycalc.y"
                                              { (yyval.expression) = cs_create_function_call_expression((yyvsp[-3].expression), (yyvsp[-1].expression)); }
#line 1681 "y.tab.c"
    break;

  case 53: /* postfix_expression: postfix_expression INCREMENT  */
#line 270 "mycalc.y"
                                       { (yyval.expression) = cs_create_inc_dec_expression((yyvsp[-1].expression), INCREMENT_EXPRESSION);}
#line 1687 "y.tab.c"
    break;

  case 54: /* postfix_expression: postfix_expression DECREMENT  */
#line 271 "mycalc.y"
                                       { (yyval.expression) = cs_create_inc_dec_expression((yyvsp[-1].expression), DECREMENT_EXPRESSION);}
#line 1693 "y.tab.c"
    break;

  case 55: /* primary_expression: LP expression RP  */
#line 275 "mycalc.y"
                           { (yyval.expression) = (yyvsp[-1].expression);}
#line 1699 "y.tab.c"
    break;

  case 56: /* primary_expression: IDENTIFIER  */
#line 276 "mycalc.y"
                           { (yyval.expression) = cs_create_identifier_expression((yyvsp[0].sval)); }
#line 1705 "y.tab.c"
    break;

  case 57: /* primary_expression: INT_LITERAL  */
#line 277 "mycalc.y"
                           { (yyval.expression) = cs_create_int_expression((yyvsp[0].ival)); }
#line 1711 "y.tab.c"
    break;

  case 58: /* primary_expression: DOUBLE_LITERAL  */
#line 278 "mycalc.y"
                           { (yyval.expression) = cs_create_double_expression((yyvsp[0].dval)); }
#line 1717 "y.tab.c"
    break;

  case 59: /* primary_expression: TRUE_T  */
#line 279 "mycalc.y"
                           { (yyval.expression) = cs_create_boolean_expression(CS_TRUE); }
#line 1723 "y.tab.c"
    break;

  case 60: /* primary_expression: FALSE_T  */
#line 280 "mycalc.y"
                           { (yyval.expression) = cs_create_boolean_expression(CS_FALSE); }
#line 1729 "y.tab.c"
    break;

  case 63:
#line 254 "mycalc.y"
    { (yyval.expression) = cs_create_boolean_expression(CS_TRUE); }
    break;

  case 64:
#line 255 "mycalc.y"
    { (yyval.expression) = cs_create_boolean_expression(CS_FALSE); }
    break;

#line 1733 "y.tab.c"

/* Line 1267 of yacc.c.  */
#line 1830 "y.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;


  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse look-ahead token after an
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

  /* Else will try to reuse look-ahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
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
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#ifndef yyoverflow
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEOF && yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}


#line 257 "mycalc.y"
#line 282 "mycalc.y"

int
yyerror(char const *str)
{
    extern char *yytext;
    CS_Compiler* compiler = cs_get_current_compiler();
    if (compiler) {
        fprintf(stderr, "line %d :", compiler->current_line);
    }

    fprintf(stderr, "parser error near %s\n", yytext);
    return 0;
}
