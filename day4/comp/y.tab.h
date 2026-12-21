/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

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
    LB = 262,                      /* LB  */
    RB = 263,                      /* RB  */
    COMMA = 264,                   /* COMMA  */
    LOGICAL_AND = 265,             /* LOGICAL_AND  */
    LOGICAL_OR = 266,              /* LOGICAL_OR  */
    BIT_AND = 267,                 /* BIT_AND  */
    BIT_OR = 268,                  /* BIT_OR  */
    EQ = 269,                      /* EQ  */
    ASSIGN_T = 270,                /* ASSIGN_T  */
    NE = 271,                      /* NE  */
    GT = 272,                      /* GT  */
    GE = 273,                      /* GE  */
    LE = 274,                      /* LE  */
    LT = 275,                      /* LT  */
    SEMICOLON = 276,               /* SEMICOLON  */
    COLON = 277,                   /* COLON  */
    ADD = 278,                     /* ADD  */
    SUB = 279,                     /* SUB  */
    MUL = 280,                     /* MUL  */
    DIV = 281,                     /* DIV  */
    MOD = 282,                     /* MOD  */
    ADD_ASSIGN_T = 283,            /* ADD_ASSIGN_T  */
    SUB_ASSIGN_T = 284,            /* SUB_ASSIGN_T  */
    MUL_ASSIGN_T = 285,            /* MUL_ASSIGN_T  */
    DIV_ASSIGN_T = 286,            /* DIV_ASSIGN_T  */
    MOD_ASSIGN_T = 287,            /* MOD_ASSIGN_T  */
    INCREMENT = 288,               /* INCREMENT  */
    DECREMENT = 289,               /* DECREMENT  */
    EXCLAMATION = 290,             /* EXCLAMATION  */
    DOT = 291,                     /* DOT  */
    INT_LITERAL = 292,             /* INT_LITERAL  */
    DOUBLE_LITERAL = 293,          /* DOUBLE_LITERAL  */
    IDENTIFIER = 294,              /* IDENTIFIER  */
    STRING_LITERAL = 295,          /* STRING_LITERAL  */
    IF = 296,                      /* IF  */
    ELSE = 297,                    /* ELSE  */
    ELSIF = 298,                   /* ELSIF  */
    WHILE = 299,                   /* WHILE  */
    FOR = 300,                     /* FOR  */
    RETURN = 301,                  /* RETURN  */
    BREAK = 302,                   /* BREAK  */
    CONTINUE = 303,                /* CONTINUE  */
    TRUE_T = 304,                  /* TRUE_T  */
    FALSE_T = 305,                 /* FALSE_T  */
    BOOLEAN_T = 306,               /* BOOLEAN_T  */
    INT_T = 307,                   /* INT_T  */
    DOUBLE_T = 308,                /* DOUBLE_T  */
    STRING_T = 309,                /* STRING_T  */
    LOWER_THAN_ELSE = 310          /* LOWER_THAN_ELSE  */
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
#define LB 262
#define RB 263
#define COMMA 264
#define LOGICAL_AND 265
#define LOGICAL_OR 266
#define BIT_AND 267
#define BIT_OR 268
#define EQ 269
#define ASSIGN_T 270
#define NE 271
#define GT 272
#define GE 273
#define LE 274
#define LT 275
#define SEMICOLON 276
#define COLON 277
#define ADD 278
#define SUB 279
#define MUL 280
#define DIV 281
#define MOD 282
#define ADD_ASSIGN_T 283
#define SUB_ASSIGN_T 284
#define MUL_ASSIGN_T 285
#define DIV_ASSIGN_T 286
#define MOD_ASSIGN_T 287
#define INCREMENT 288
#define DECREMENT 289
#define EXCLAMATION 290
#define DOT 291
#define INT_LITERAL 292
#define DOUBLE_LITERAL 293
#define IDENTIFIER 294
#define STRING_LITERAL 295
#define IF 296
#define ELSE 297
#define ELSIF 298
#define WHILE 299
#define FOR 300
#define RETURN 301
#define BREAK 302
#define CONTINUE 303
#define TRUE_T 304
#define FALSE_T 305
#define BOOLEAN_T 306
#define INT_T 307
#define DOUBLE_T 308
#define STRING_T 309
#define LOWER_THAN_ELSE 310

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
    ExpressionList     *expression_list;

#line 190 "y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
