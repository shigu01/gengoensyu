#ifndef CALC_H
#define CALC_H


#define MAX 1024

typedef enum
{
    num,
    plus,
    minus,
    mul,
    division,
    open_paren,
    close_paren,
    end

}Kind;

typedef union {
    int    ival;
    double dval;
    char  *sval;
} YYSTYPE;

extern YYSTYPE yylval;


void init_lexer(char str[]);
Kind yylex();

#endif
