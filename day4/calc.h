#ifndef CALC_H
#define CALC_H


#define MAX 1024

typedef enum
{
    INTNUM,
    DECIMAL,
    ADD,
    SUB,
    MUL,
    DIV,
    MOD,
    EQ,
    NEQ,
    NOT,
    LT,
    LE,
    GT,
    GE,
    ASSIGN,
    ADD_ASSIGN,
    SUB_ASSIGN,
    MUL_ASSIGN,
    DIV_ASSIGN,
    AND,
    OR,
    BIT_AND,
    BIT_OR,

    LPAREN,
    RPAREN,
    LBRACE,
    RBRACE,
    COMMA,
    SEMICOLON,
    COLON,

    INT,
    DOUBLE,
    IF,
    ELSE,
    ELSIF,
    WHILE,
    FOR,
    RETURN,
    BREAK,
    CONTINUE,
    TRUE,
    FALSE,
    BOOLEAN,

    IDENTIFIER_NAME,

    end

}Kind;

struct keyword
{
    const char* name;
    Kind kind;
};

typedef union {
    int    ival;
    double dval;
    char  *sval;
} YYSTYPE;

extern YYSTYPE yylval;

void init_lexer(char str[]);
Kind yylex();

#endif
