#ifndef TOKEN_H
#define TOKEN_H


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

typedef struct token
{
    Kind kind;
    int value;

}Token;

void init_lexer(char str[]);
Token yylex();

#endif
