/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton interface for Bison's Yacc-like parsers in C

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
     LB = 262,
     RB = 263,
     COMMA = 264,
     LOGICAL_AND = 265,
     LOGICAL_OR = 266,
     BIT_AND = 267,
     BIT_OR = 268,
     EQ = 269,
     ASSIGN_T = 270,
     NE = 271,
     GT = 272,
     GE = 273,
     LE = 274,
     LT = 275,
     SEMICOLON = 276,
     COLON = 277,
     ADD = 278,
     SUB = 279,
     MUL = 280,
     DIV = 281,
     MOD = 282,
     ADD_ASSIGN_T = 283,
     SUB_ASSIGN_T = 284,
     MUL_ASSIGN_T = 285,
     DIV_ASSIGN_T = 286,
     MOD_ASSIGN_T = 287,
     INCREMENT = 288,
     DECREMENT = 289,
     EXCLAMATION = 290,
     DOT = 291,
     INT_LITERAL = 292,
     DOUBLE_LITERAL = 293,
     IDENTIFIER = 294,
     IF = 295,
     ELSE = 296,
     ELSIF = 297,
     WHILE = 298,
     FOR = 299,
     RETURN = 300,
     BREAK = 301,
     CONTINUE = 302,
     TRUE_T = 303,
     FALSE_T = 304,
     BOOLEAN_T = 305,
     INT_T = 306,
     DOUBLE_T = 307,
     STRING_T = 308,
     LOWER_THAN_ELSE = 309
   };
#endif
/* Tokens.  */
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
#define IF 295
#define ELSE 296
#define ELSIF 297
#define WHILE 298
#define FOR 299
#define RETURN 300
#define BREAK 301
#define CONTINUE 302
#define TRUE_T 303
#define FALSE_T 304
#define BOOLEAN_T 305
#define INT_T 306
#define DOUBLE_T 307
#define STRING_T 308
#define LOWER_THAN_ELSE 309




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
/* Line 1529 of yacc.c.  */
#line 169 "y.tab.h"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

extern YYSTYPE yylval;

