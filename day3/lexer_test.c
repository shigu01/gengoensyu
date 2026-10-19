#include <stdio.h>
#include <stdlib.h>
#include "token.h"

int main()
{
    char input[MAX];
    printf("INPUT: ");
    fgets(input, sizeof(input), stdin);

    init_lexer(input);

    yylex();
    yylex();
    yylex();
    yylex();
    yylex();

    /*if(tk.kind == end)
    {
        printf("parse success\n");
    }
    else
    {
        error();
    }*/

    return 0;
}
