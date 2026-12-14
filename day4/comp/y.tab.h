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

#line 183 "y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
