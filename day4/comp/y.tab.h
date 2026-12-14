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
#line 163 "y.tab.h"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

extern YYSTYPE yylval;

