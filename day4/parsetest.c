#include <stdio.h>
#include <stdlib.h>
#include "calc.h"

//extern char* yytext;

int main(void) {

    extern int yyparse(void);
    int file_input(char source[], size_t max_size, char filename[]);
    char input[MAX];

    if(file_input(input, MAX, "tests/prog1.cs") != 0)
    {
        return 1;
    }

    init_lexer(input);
    
    if (yyparse()) {   // (1)構文解析の実行
        fprintf(stderr, "Parse Error\n");
        exit(1);
    }

    return 0;
}
