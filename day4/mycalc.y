%{
# include <stdio.h>
# define YYDEBUG 1

int yylex(void);
int yyerror(const char *str);
%}
%union{
    int ival;
    double dval;
    char *sval;
}

%token INTNUM
%token DECIMAL
%token ADD
%token SUB
%token MUL
%token DIV
%token MOD
%token EQ
%token NEQ
%token NOT
%token LT
%token LE
%token GT
%token GE
%token ASSIGN
%token ADD_ASSIGN
%token SUB_ASSIGN
%token MUL_ASSIGN
%token DIV_ASSIGN
%token AND
%token OR
%token BIT_AND
%token BIT_OR

%token LPAREN
%token RPAREN
%token LBRACE
%token RBRACE
%token COMMA
%token SEMICOLON
%token COLON

%token INT
%token DOUBLE
%token STRING
%token IF
%token ELSE
%token ELSIF
%token WHILE
%token FOR
%token RETURN
%token BREAK
%token CONTINUE
%token TRUE
%token FALSE
%token BOOLEAN

%token IDENTIFIER

%%
translation_unit
	: statement
	;
statement
	: IDENTIFIER LPAREN RPAREN SEMICOLON
	;
%%
int
yyerror(const char *str)
{
    extern char *yytext;
    fprintf(stderr, "parser error near %s\n", yytext);
    return 0;
}

