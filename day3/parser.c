#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "token.h"

static Token tk;

void expr(void);
void term(void);
void factor(void);
void error(void);

void expr()
{
    printf("expression\n");
    term();

    while(tk.kind == plus || tk.kind == minus)
    {
        printf("+ | -\n");
        term();
    }
}

void term()
{
    printf("term\n");
    factor();

    
    while(tk.kind == mul || tk.kind == division)
    {
        printf("* | /\n");

        factor();
    }
}

void factor()
{
    printf("factor\n");
    tk = yylex();//yylexは、前の字句解析で次の字句に移動している前提(i++がされている前提)

    if(tk.kind == open_paren)
    {
        printf("(\n");

        expr();

        if(tk.kind != close_paren)
        {
            printf("not close_paren\n");
            error();
        }
        else
        {
            printf(")\n");
        }
    }
    else if(tk.kind != num)
    {
        printf("not num\n");
        error();
    }
    else
    {
        printf(":%d\n", tk.value);
    }

    tk = yylex();
}

void error()
{
    printf("Syntax error (tk.kind = %d)\n", tk.kind);
    exit(1);
}

int main()
{
    char input[MAX];
    printf("INPUT: ");
    fgets(input, sizeof(input), stdin);

    printf("strlen(input) = %ld\n", strlen(input));

    init_lexer(input);

    expr();

    if(tk.kind == end)
    {
        printf("parse success\n");
    }
    else
    {
        printf("not end\n");
        error();
    }

    return 0;
}
