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
#line 1 "mycalc.y"

#include <stdio.h>
#define YYDEBUG 1
#include "csua.h"

int yyerror(char const *str);
int yylex();


#line 81 "y.tab.c"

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

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    LP = 258,                      /* LP  */
    RP = 259,                      /* RP  */
    LC = 260,                      /* LC  */
    RC = 261,                      /* RC  */
    COMMA = 262,                   /* COMMA  */
    LOGICAL_AND = 263,             /* LOGICAL_AND  */
    LOGICAL_OR = 264,              /* LOGICAL_OR  */
    BIT_AND = 265,                 /* BIT_AND  */
    BIT_OR = 266,                  /* BIT_OR  */
    EQ = 267,                      /* EQ  */
    ASSIGN_T = 268,                /* ASSIGN_T  */
    NE = 269,                      /* NE  */
    GT = 270,                      /* GT  */
    GE = 271,                      /* GE  */
    LE = 272,                      /* LE  */
    LT = 273,                      /* LT  */
    SEMICOLON = 274,               /* SEMICOLON  */
    COLON = 275,                   /* COLON  */
    ADD = 276,                     /* ADD  */
    SUB = 277,                     /* SUB  */
    MUL = 278,                     /* MUL  */
    DIV = 279,                     /* DIV  */
    MOD = 280,                     /* MOD  */
    ADD_ASSIGN_T = 281,            /* ADD_ASSIGN_T  */
    SUB_ASSIGN_T = 282,            /* SUB_ASSIGN_T  */
    MUL_ASSIGN_T = 283,            /* MUL_ASSIGN_T  */
    DIV_ASSIGN_T = 284,            /* DIV_ASSIGN_T  */
    MOD_ASSIGN_T = 285,            /* MOD_ASSIGN_T  */
    INCREMENT = 286,               /* INCREMENT  */
    DECREMENT = 287,               /* DECREMENT  */
    EXCLAMATION = 288,             /* EXCLAMATION  */
    DOT = 289,                     /* DOT  */
    INT_LITERAL = 290,             /* INT_LITERAL  */
    DOUBLE_LITERAL = 291,          /* DOUBLE_LITERAL  */
    IDENTIFIER = 292,              /* IDENTIFIER  */
    IF = 293,                      /* IF  */
    ELSE = 294,                    /* ELSE  */
    ELSIF = 295,                   /* ELSIF  */
    WHILE = 296,                   /* WHILE  */
    FOR = 297,                     /* FOR  */
    RETURN = 298,                  /* RETURN  */
    BREAK = 299,                   /* BREAK  */
    CONTINUE = 300,                /* CONTINUE  */
    TRUE_T = 301,                  /* TRUE_T  */
    FALSE_T = 302,                 /* FALSE_T  */
    BOOLEAN_T = 303,               /* BOOLEAN_T  */
    INT_T = 304,                   /* INT_T  */
    DOUBLE_T = 305,                /* DOUBLE_T  */
    STRING_T = 306,                /* STRING_T  */
    LOWER_THAN_ELSE = 307          /* LOWER_THAN_ELSE  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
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
#define LOWER_THAN_ELSE 307

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 10 "mycalc.y"

    int                ival;
    double             dval;
    char               *sval;
    Expression         *expression;
    Statement          *statement;
    StatementList      *statement_list;
    FunctionDeclaration *function_declaration;
    AssignmentOperator assignment_operator;
    CS_BasicType       type_specifier;

#line 250 "y.tab.c"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_LP = 3,                         /* LP  */
  YYSYMBOL_RP = 4,                         /* RP  */
  YYSYMBOL_LC = 5,                         /* LC  */
  YYSYMBOL_RC = 6,                         /* RC  */
  YYSYMBOL_COMMA = 7,                      /* COMMA  */
  YYSYMBOL_LOGICAL_AND = 8,                /* LOGICAL_AND  */
  YYSYMBOL_LOGICAL_OR = 9,                 /* LOGICAL_OR  */
  YYSYMBOL_BIT_AND = 10,                   /* BIT_AND  */
  YYSYMBOL_BIT_OR = 11,                    /* BIT_OR  */
  YYSYMBOL_EQ = 12,                        /* EQ  */
  YYSYMBOL_ASSIGN_T = 13,                  /* ASSIGN_T  */
  YYSYMBOL_NE = 14,                        /* NE  */
  YYSYMBOL_GT = 15,                        /* GT  */
  YYSYMBOL_GE = 16,                        /* GE  */
  YYSYMBOL_LE = 17,                        /* LE  */
  YYSYMBOL_LT = 18,                        /* LT  */
  YYSYMBOL_SEMICOLON = 19,                 /* SEMICOLON  */
  YYSYMBOL_COLON = 20,                     /* COLON  */
  YYSYMBOL_ADD = 21,                       /* ADD  */
  YYSYMBOL_SUB = 22,                       /* SUB  */
  YYSYMBOL_MUL = 23,                       /* MUL  */
  YYSYMBOL_DIV = 24,                       /* DIV  */
  YYSYMBOL_MOD = 25,                       /* MOD  */
  YYSYMBOL_ADD_ASSIGN_T = 26,              /* ADD_ASSIGN_T  */
  YYSYMBOL_SUB_ASSIGN_T = 27,              /* SUB_ASSIGN_T  */
  YYSYMBOL_MUL_ASSIGN_T = 28,              /* MUL_ASSIGN_T  */
  YYSYMBOL_DIV_ASSIGN_T = 29,              /* DIV_ASSIGN_T  */
  YYSYMBOL_MOD_ASSIGN_T = 30,              /* MOD_ASSIGN_T  */
  YYSYMBOL_INCREMENT = 31,                 /* INCREMENT  */
  YYSYMBOL_DECREMENT = 32,                 /* DECREMENT  */
  YYSYMBOL_EXCLAMATION = 33,               /* EXCLAMATION  */
  YYSYMBOL_DOT = 34,                       /* DOT  */
  YYSYMBOL_INT_LITERAL = 35,               /* INT_LITERAL  */
  YYSYMBOL_DOUBLE_LITERAL = 36,            /* DOUBLE_LITERAL  */
  YYSYMBOL_IDENTIFIER = 37,                /* IDENTIFIER  */
  YYSYMBOL_IF = 38,                        /* IF  */
  YYSYMBOL_ELSE = 39,                      /* ELSE  */
  YYSYMBOL_ELSIF = 40,                     /* ELSIF  */
  YYSYMBOL_WHILE = 41,                     /* WHILE  */
  YYSYMBOL_FOR = 42,                       /* FOR  */
  YYSYMBOL_RETURN = 43,                    /* RETURN  */
  YYSYMBOL_BREAK = 44,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 45,                  /* CONTINUE  */
  YYSYMBOL_TRUE_T = 46,                    /* TRUE_T  */
  YYSYMBOL_FALSE_T = 47,                   /* FALSE_T  */
  YYSYMBOL_BOOLEAN_T = 48,                 /* BOOLEAN_T  */
  YYSYMBOL_INT_T = 49,                     /* INT_T  */
  YYSYMBOL_DOUBLE_T = 50,                  /* DOUBLE_T  */
  YYSYMBOL_STRING_T = 51,                  /* STRING_T  */
  YYSYMBOL_LOWER_THAN_ELSE = 52,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_YYACCEPT = 53,                  /* $accept  */
  YYSYMBOL_translation_unit = 54,          /* translation_unit  */
  YYSYMBOL_definition_or_statement = 55,   /* definition_or_statement  */
  YYSYMBOL_function_definition = 56,       /* function_definition  */
  YYSYMBOL_statement = 57,                 /* statement  */
  YYSYMBOL_block_statement = 58,           /* block_statement  */
  YYSYMBOL_if_statement = 59,              /* if_statement  */
  YYSYMBOL_statement_list = 60,            /* statement_list  */
  YYSYMBOL_declaration_statement = 61,     /* declaration_statement  */
  YYSYMBOL_type_specifier = 62,            /* type_specifier  */
  YYSYMBOL_expression = 63,                /* expression  */
  YYSYMBOL_assignment_expression = 64,     /* assignment_expression  */
  YYSYMBOL_assignment_operator = 65,       /* assignment_operator  */
  YYSYMBOL_logical_or_expression = 66,     /* logical_or_expression  */
  YYSYMBOL_logical_and_expression = 67,    /* logical_and_expression  */
  YYSYMBOL_equality_expression = 68,       /* equality_expression  */
  YYSYMBOL_relational_expression = 69,     /* relational_expression  */
  YYSYMBOL_additive_expression = 70,       /* additive_expression  */
  YYSYMBOL_multiplicative_expression = 71, /* multiplicative_expression  */
  YYSYMBOL_unary_expression = 72,          /* unary_expression  */
  YYSYMBOL_postfix_expression = 73,        /* postfix_expression  */
  YYSYMBOL_primary_expression = 74         /* primary_expression  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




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
#define YYFINAL  48
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   222

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  53
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  22
/* YYNRULES -- Number of rules.  */
#define YYNRULES  66
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  111

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   307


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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    91,    91,    92,    95,   102,   112,   118,   128,   129,
     130,   131,   132,   133,   137,   138,   142,   146,   153,   154,
     158,   162,   170,   171,   172,   176,   186,   187,   234,   235,
     236,   237,   238,   239,   243,   244,   247,   248,   252,   253,
     254,   258,   259,   260,   261,   262,   266,   267,   268,   272,
     273,   274,   275,   279,   280,   281,   285,   286,   287,   288,
     289,   293,   294,   295,   296,   297,   298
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
  "\"end of file\"", "error", "\"invalid token\"", "LP", "RP", "LC", "RC",
  "COMMA", "LOGICAL_AND", "LOGICAL_OR", "BIT_AND", "BIT_OR", "EQ",
  "ASSIGN_T", "NE", "GT", "GE", "LE", "LT", "SEMICOLON", "COLON", "ADD",
  "SUB", "MUL", "DIV", "MOD", "ADD_ASSIGN_T", "SUB_ASSIGN_T",
  "MUL_ASSIGN_T", "DIV_ASSIGN_T", "MOD_ASSIGN_T", "INCREMENT", "DECREMENT",
  "EXCLAMATION", "DOT", "INT_LITERAL", "DOUBLE_LITERAL", "IDENTIFIER",
  "IF", "ELSE", "ELSIF", "WHILE", "FOR", "RETURN", "BREAK", "CONTINUE",
  "TRUE_T", "FALSE_T", "BOOLEAN_T", "INT_T", "DOUBLE_T", "STRING_T",
  "LOWER_THAN_ELSE", "$accept", "translation_unit",
  "definition_or_statement", "function_definition", "statement",
  "block_statement", "if_statement", "statement_list",
  "declaration_statement", "type_specifier", "expression",
  "assignment_expression", "assignment_operator", "logical_or_expression",
  "logical_and_expression", "equality_expression", "relational_expression",
  "additive_expression", "multiplicative_expression", "unary_expression",
  "postfix_expression", "primary_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-39)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     157,   175,   102,   175,   175,   -39,   -39,   -39,     7,    19,
     -16,    21,   -39,   -39,   -39,   -39,   -39,    84,   -39,   -39,
     -39,   -39,   -39,   -39,    -9,    24,   -39,    29,    46,    13,
      43,    -7,    52,   -39,     3,   -39,    59,   -39,   -39,   139,
      27,   -39,     5,   -39,   175,   175,   -39,   -39,   -39,   -39,
      49,   -39,   175,   175,   175,   175,   175,   175,   175,   175,
     175,   175,   175,   175,   175,    20,   -39,   -39,   -39,   -39,
     -39,   -39,   -39,   -39,   175,   -39,   -39,   -39,    -6,    69,
      74,    75,   175,   -39,    46,    13,    43,    43,    -7,    -7,
      -7,    -7,    52,    52,   -39,   -39,   -39,   -39,    76,   -39,
     157,   157,    62,    64,   -39,    51,   -39,   -39,   -39,   157,
     -39
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     0,    63,    64,    62,     0,     0,
       0,     0,    65,    66,    22,    23,    24,     0,     2,     4,
       5,     9,    10,     8,     0,     0,    25,    26,    34,    36,
      38,    41,    46,    49,    53,    56,     0,    15,    18,     0,
       0,    54,    53,    55,     0,     0,    12,    13,     1,     3,
       0,     7,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    28,    29,    30,    31,
      32,    33,    59,    60,     0,    61,    14,    19,     0,     0,
       0,     0,     0,    20,    35,    37,    39,    40,    42,    43,
      45,    44,    47,    48,    50,    51,    52,    57,     0,    27,
       0,     0,     0,     0,    58,    16,    11,     6,    21,     0,
      17
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -39,   -39,    68,   -39,     2,   -39,   -39,   -39,   -39,     9,
       4,    14,   -39,   -39,    39,    40,    -8,   -38,   -10,     8,
       0,   -39
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,    17,    18,    19,    20,    21,    22,    39,    23,    40,
      25,    26,    74,    27,    28,    29,    30,    31,    32,    33,
      42,    35
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      34,    34,    34,    46,    38,    36,    65,    82,    65,    24,
      44,    41,    43,    83,    60,    61,    66,    34,    88,    89,
      90,    91,    45,     1,    97,    54,    24,    55,    50,    67,
      68,    69,    70,    71,    72,    73,    72,    73,    52,    34,
      47,    77,     3,    51,    34,    34,    86,    87,    79,    80,
      92,    93,    81,     4,    53,     5,     6,     7,    56,    57,
      58,    59,    82,    75,    78,    34,    12,    13,    83,    98,
      94,    95,    96,   100,    34,    62,    63,    64,   101,   102,
     104,   107,    34,   108,    48,    49,   103,     1,    99,     2,
     109,    84,     0,    85,     0,     0,     0,     0,     0,     0,
      34,    34,   105,   106,     0,     1,     3,     2,    37,    34,
       0,   110,     0,     0,     0,     0,     0,     4,     0,     5,
       6,     7,     8,     0,     3,     9,     0,     0,    10,    11,
      12,    13,    14,    15,    16,     4,     0,     5,     6,     7,
       8,     0,     1,     9,     2,    76,    10,    11,    12,    13,
      14,    15,    16,     0,     0,     0,     0,     0,     0,     0,
       1,     3,     2,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     0,     5,     6,     7,     8,     1,     3,
       9,     0,     0,    10,    11,    12,    13,    14,    15,    16,
       4,     0,     5,     6,     7,     8,     0,     3,     9,     0,
       0,    10,    11,    12,    13,    14,    15,    16,     4,     0,
       5,     6,     7,     0,     0,     0,     0,     0,     0,     0,
       0,    12,    13
};

static const yytype_int8 yycheck[] =
{
       0,     1,     2,    19,     2,     1,     3,    13,     3,     0,
       3,     3,     4,    19,    21,    22,    13,    17,    56,    57,
      58,    59,     3,     3,     4,    12,    17,    14,    37,    26,
      27,    28,    29,    30,    31,    32,    31,    32,     9,    39,
      19,    39,    22,    19,    44,    45,    54,    55,    44,    45,
      60,    61,     3,    33,     8,    35,    36,    37,    15,    16,
      17,    18,    13,     4,    37,    65,    46,    47,    19,    65,
      62,    63,    64,     4,    74,    23,    24,    25,     4,     4,
       4,    19,    82,    19,     0,    17,    82,     3,    74,     5,
      39,    52,    -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,
     100,   101,   100,   101,    -1,     3,    22,     5,     6,   109,
      -1,   109,    -1,    -1,    -1,    -1,    -1,    33,    -1,    35,
      36,    37,    38,    -1,    22,    41,    -1,    -1,    44,    45,
      46,    47,    48,    49,    50,    33,    -1,    35,    36,    37,
      38,    -1,     3,    41,     5,     6,    44,    45,    46,    47,
      48,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       3,    22,     5,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    33,    -1,    35,    36,    37,    38,     3,    22,
      41,    -1,    -1,    44,    45,    46,    47,    48,    49,    50,
      33,    -1,    35,    36,    37,    38,    -1,    22,    41,    -1,
      -1,    44,    45,    46,    47,    48,    49,    50,    33,    -1,
      35,    36,    37,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    46,    47
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     5,    22,    33,    35,    36,    37,    38,    41,
      44,    45,    46,    47,    48,    49,    50,    54,    55,    56,
      57,    58,    59,    61,    62,    63,    64,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    63,     6,    57,    60,
      62,    72,    73,    72,     3,     3,    19,    19,     0,    55,
      37,    19,     9,     8,    12,    14,    15,    16,    17,    18,
      21,    22,    23,    24,    25,     3,    13,    26,    27,    28,
      29,    30,    31,    32,    65,     4,     6,    57,    37,    63,
      63,     3,    13,    19,    67,    68,    69,    69,    70,    70,
      70,    70,    71,    71,    72,    72,    72,     4,    63,    64,
       4,     4,     4,    63,     4,    57,    57,    19,    19,    39,
      57
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    53,    54,    54,    55,    55,    56,    57,    57,    57,
      57,    57,    57,    57,    58,    58,    59,    59,    60,    60,
      61,    61,    62,    62,    62,    63,    64,    64,    65,    65,
      65,    65,    65,    65,    66,    66,    67,    67,    68,    68,
      68,    69,    69,    69,    69,    69,    70,    70,    70,    71,
      71,    71,    71,    72,    72,    72,    73,    73,    73,    73,
      73,    74,    74,    74,    74,    74,    74
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     5,     2,     1,     1,
       1,     5,     2,     2,     3,     2,     5,     7,     1,     2,
       3,     5,     1,     1,     1,     1,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     3,     1,     3,     1,     3,
       3,     1,     3,     3,     3,     3,     1,     3,     3,     1,
       3,     3,     3,     1,     2,     2,     1,     3,     4,     2,
       2,     3,     1,     1,     1,     1,     1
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
  case 4: /* definition_or_statement: function_definition  */
#line 96 "mycalc.y"
        {
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->func_list = cs_chain_function_declaration_list(compiler->func_list, (yyvsp[0].function_declaration));
           }
        }
#line 1412 "y.tab.c"
    break;

  case 5: /* definition_or_statement: statement  */
#line 103 "mycalc.y"
        {
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->stmt_list = cs_chain_statement_list(compiler->stmt_list, (yyvsp[0].statement));
           }
        }
#line 1423 "y.tab.c"
    break;

  case 6: /* function_definition: type_specifier IDENTIFIER LP RP SEMICOLON  */
#line 112 "mycalc.y"
                                                    { (yyval.function_declaration) = cs_create_function_declaration((yyvsp[-4].type_specifier), (yyvsp[-3].sval));}
#line 1429 "y.tab.c"
    break;

  case 7: /* statement: expression SEMICOLON  */
#line 119 "mycalc.y"
        {
    /*
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->expr_list = cs_chain_expression_list(compiler->expr_list, $1);
           }
     */
            (yyval.statement) = cs_create_expression_statement((yyvsp[-1].expression));
        }
#line 1443 "y.tab.c"
    break;

  case 8: /* statement: declaration_statement  */
#line 128 "mycalc.y"
                                { /*printf("declaration_statement\n"); */}
#line 1449 "y.tab.c"
    break;

  case 11: /* statement: WHILE LP expression RP statement  */
#line 131 "mycalc.y"
                                           { (yyval.statement) = cs_create_while_statement((yyvsp[-2].expression), (yyvsp[0].statement)); }
#line 1455 "y.tab.c"
    break;

  case 12: /* statement: BREAK SEMICOLON  */
#line 132 "mycalc.y"
                             { (yyval.statement) = cs_create_loop_control_statement(BREAK_STATEMENT); }
#line 1461 "y.tab.c"
    break;

  case 13: /* statement: CONTINUE SEMICOLON  */
#line 133 "mycalc.y"
                             { (yyval.statement) = cs_create_loop_control_statement(CONTINUE_STATEMENT); }
#line 1467 "y.tab.c"
    break;

  case 14: /* block_statement: LC statement_list RC  */
#line 137 "mycalc.y"
                               { (yyval.statement) = cs_create_block_statement((yyvsp[-1].statement_list)); }
#line 1473 "y.tab.c"
    break;

  case 15: /* block_statement: LC RC  */
#line 138 "mycalc.y"
                               { (yyval.statement) = cs_create_block_statement(NULL); }
#line 1479 "y.tab.c"
    break;

  case 16: /* if_statement: IF LP expression RP statement  */
#line 143 "mycalc.y"
        {
            (yyval.statement) = cs_create_if_statement((yyvsp[-2].expression), (yyvsp[0].statement), NULL);
        }
#line 1487 "y.tab.c"
    break;

  case 17: /* if_statement: IF LP expression RP statement ELSE statement  */
#line 147 "mycalc.y"
        {
            (yyval.statement) = cs_create_if_statement((yyvsp[-4].expression), (yyvsp[-2].statement), (yyvsp[0].statement));
        }
#line 1495 "y.tab.c"
    break;

  case 18: /* statement_list: statement  */
#line 153 "mycalc.y"
                                   { (yyval.statement_list) = cs_chain_statement_list(NULL, (yyvsp[0].statement)); }
#line 1501 "y.tab.c"
    break;

  case 19: /* statement_list: statement_list statement  */
#line 154 "mycalc.y"
                                   { (yyval.statement_list) = cs_chain_statement_list((yyvsp[-1].statement_list), (yyvsp[0].statement)); }
#line 1507 "y.tab.c"
    break;

  case 20: /* declaration_statement: type_specifier IDENTIFIER SEMICOLON  */
#line 159 "mycalc.y"
        {
            (yyval.statement) = cs_create_declaration_statement((yyvsp[-2].type_specifier), (yyvsp[-1].sval), NULL);
        }
#line 1515 "y.tab.c"
    break;

  case 21: /* declaration_statement: type_specifier IDENTIFIER ASSIGN_T expression SEMICOLON  */
#line 163 "mycalc.y"
        {
            (yyval.statement) = cs_create_declaration_statement((yyvsp[-4].type_specifier), (yyvsp[-3].sval), (yyvsp[-1].expression));
        }
#line 1523 "y.tab.c"
    break;

  case 22: /* type_specifier: BOOLEAN_T  */
#line 170 "mycalc.y"
                    { (yyval.type_specifier) = CS_BOOLEAN_TYPE; }
#line 1529 "y.tab.c"
    break;

  case 23: /* type_specifier: INT_T  */
#line 171 "mycalc.y"
                    { (yyval.type_specifier) = CS_INT_TYPE;     }
#line 1535 "y.tab.c"
    break;

  case 24: /* type_specifier: DOUBLE_T  */
#line 172 "mycalc.y"
                    { (yyval.type_specifier) = CS_DOUBLE_TYPE;  }
#line 1541 "y.tab.c"
    break;

  case 25: /* expression: assignment_expression  */
#line 177 "mycalc.y"
         {
             Expression* expr = (yyvsp[0].expression);
//             printf("type = %d\n", expr->kind);
             (yyval.expression) = (yyvsp[0].expression);
         }
#line 1551 "y.tab.c"
    break;

  case 27: /* assignment_expression: postfix_expression assignment_operator assignment_expression  */
#line 188 "mycalc.y"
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
#line 1600 "y.tab.c"
    break;

  case 28: /* assignment_operator: ASSIGN_T  */
#line 234 "mycalc.y"
                          { (yyval.assignment_operator) = ASSIGN;     }
#line 1606 "y.tab.c"
    break;

  case 29: /* assignment_operator: ADD_ASSIGN_T  */
#line 235 "mycalc.y"
                          { (yyval.assignment_operator) = ADD_ASSIGN; }
#line 1612 "y.tab.c"
    break;

  case 30: /* assignment_operator: SUB_ASSIGN_T  */
#line 236 "mycalc.y"
                          { (yyval.assignment_operator) = SUB_ASSIGN; }
#line 1618 "y.tab.c"
    break;

  case 31: /* assignment_operator: MUL_ASSIGN_T  */
#line 237 "mycalc.y"
                          { (yyval.assignment_operator) = MUL_ASSIGN; }
#line 1624 "y.tab.c"
    break;

  case 32: /* assignment_operator: DIV_ASSIGN_T  */
#line 238 "mycalc.y"
                          { (yyval.assignment_operator) = DIV_ASSIGN; }
#line 1630 "y.tab.c"
    break;

  case 33: /* assignment_operator: MOD_ASSIGN_T  */
#line 239 "mycalc.y"
                          { (yyval.assignment_operator) = MOD_ASSIGN; }
#line 1636 "y.tab.c"
    break;

  case 35: /* logical_or_expression: logical_or_expression LOGICAL_OR logical_and_expression  */
#line 244 "mycalc.y"
                                                                  { (yyval.expression) = cs_create_binary_expression(LOGICAL_OR_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1642 "y.tab.c"
    break;

  case 37: /* logical_and_expression: logical_and_expression LOGICAL_AND equality_expression  */
#line 248 "mycalc.y"
                                                                  { (yyval.expression) = cs_create_binary_expression(LOGICAL_AND_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1648 "y.tab.c"
    break;

  case 39: /* equality_expression: equality_expression EQ relational_expression  */
#line 253 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(EQ_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1654 "y.tab.c"
    break;

  case 40: /* equality_expression: equality_expression NE relational_expression  */
#line 254 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(NE_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression));  }
#line 1660 "y.tab.c"
    break;

  case 42: /* relational_expression: relational_expression GT additive_expression  */
#line 259 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(GT_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1666 "y.tab.c"
    break;

  case 43: /* relational_expression: relational_expression GE additive_expression  */
#line 260 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(GE_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1672 "y.tab.c"
    break;

  case 44: /* relational_expression: relational_expression LT additive_expression  */
#line 261 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(LT_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1678 "y.tab.c"
    break;

  case 45: /* relational_expression: relational_expression LE additive_expression  */
#line 262 "mycalc.y"
                                                       { (yyval.expression) = cs_create_binary_expression(LE_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1684 "y.tab.c"
    break;

  case 47: /* additive_expression: additive_expression ADD multiplicative_expression  */
#line 267 "mycalc.y"
                                                             { (yyval.expression) = cs_create_binary_expression(ADD_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1690 "y.tab.c"
    break;

  case 48: /* additive_expression: additive_expression SUB multiplicative_expression  */
#line 268 "mycalc.y"
                                                             { (yyval.expression) = cs_create_binary_expression(SUB_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1696 "y.tab.c"
    break;

  case 50: /* multiplicative_expression: multiplicative_expression MUL unary_expression  */
#line 273 "mycalc.y"
                                                         { (yyval.expression) = cs_create_binary_expression(MUL_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1702 "y.tab.c"
    break;

  case 51: /* multiplicative_expression: multiplicative_expression DIV unary_expression  */
#line 274 "mycalc.y"
                                                         { (yyval.expression) = cs_create_binary_expression(DIV_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1708 "y.tab.c"
    break;

  case 52: /* multiplicative_expression: multiplicative_expression MOD unary_expression  */
#line 275 "mycalc.y"
                                                         { (yyval.expression) = cs_create_binary_expression(MOD_EXPRESSION, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1714 "y.tab.c"
    break;

  case 54: /* unary_expression: SUB unary_expression  */
#line 280 "mycalc.y"
                                        { (yyval.expression) = cs_create_minus_expression((yyvsp[0].expression)); }
#line 1720 "y.tab.c"
    break;

  case 55: /* unary_expression: EXCLAMATION unary_expression  */
#line 281 "mycalc.y"
                                        { (yyval.expression) = cs_create_logical_not_expression((yyvsp[0].expression)); }
#line 1726 "y.tab.c"
    break;

  case 57: /* postfix_expression: postfix_expression LP RP  */
#line 286 "mycalc.y"
                                       { (yyval.expression) = cs_create_function_call_expression((yyvsp[-2].expression), NULL); }
#line 1732 "y.tab.c"
    break;

  case 58: /* postfix_expression: postfix_expression LP expression RP  */
#line 287 "mycalc.y"
                                              { (yyval.expression) = cs_create_function_call_expression((yyvsp[-3].expression), (yyvsp[-1].expression)); }
#line 1738 "y.tab.c"
    break;

  case 59: /* postfix_expression: postfix_expression INCREMENT  */
#line 288 "mycalc.y"
                                       { (yyval.expression) = cs_create_inc_dec_expression((yyvsp[-1].expression), INCREMENT_EXPRESSION);}
#line 1744 "y.tab.c"
    break;

  case 60: /* postfix_expression: postfix_expression DECREMENT  */
#line 289 "mycalc.y"
                                       { (yyval.expression) = cs_create_inc_dec_expression((yyvsp[-1].expression), DECREMENT_EXPRESSION);}
#line 1750 "y.tab.c"
    break;

  case 61: /* primary_expression: LP expression RP  */
#line 293 "mycalc.y"
                           { (yyval.expression) = (yyvsp[-1].expression);}
#line 1756 "y.tab.c"
    break;

  case 62: /* primary_expression: IDENTIFIER  */
#line 294 "mycalc.y"
                           { (yyval.expression) = cs_create_identifier_expression((yyvsp[0].sval)); }
#line 1762 "y.tab.c"
    break;

  case 63: /* primary_expression: INT_LITERAL  */
#line 295 "mycalc.y"
                           { (yyval.expression) = cs_create_int_expression((yyvsp[0].ival)); }
#line 1768 "y.tab.c"
    break;

  case 64: /* primary_expression: DOUBLE_LITERAL  */
#line 296 "mycalc.y"
                           { (yyval.expression) = cs_create_double_expression((yyvsp[0].dval)); }
#line 1774 "y.tab.c"
    break;

  case 65: /* primary_expression: TRUE_T  */
#line 297 "mycalc.y"
                           { (yyval.expression) = cs_create_boolean_expression(CS_TRUE); }
#line 1780 "y.tab.c"
    break;

  case 66: /* primary_expression: FALSE_T  */
#line 298 "mycalc.y"
                           { (yyval.expression) = cs_create_boolean_expression(CS_FALSE); }
#line 1786 "y.tab.c"
    break;


#line 1790 "y.tab.c"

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

#line 300 "mycalc.y"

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
