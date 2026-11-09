#include <stdio.h>
#include "calc.h"
#include "y.tab.h"

YYSTYPE yylval;

int file_input(char source[], size_t max_size);

int main()
{
    int kind;
    char input[MAX];
    if(file_input(input, MAX) != 0)
    {
        return 1;
    }

    init_lexer(input);

    while((kind = yylex()) != EOF)
    {
        if(kind == INTNUM)
        {
            printf("INTNUM: %d\n", yylval.ival);
        }
        else if(kind == DECIMAL)
        {
            printf("DECIMAL: %f\n", yylval.dval);
        }
        else if(kind == ADD)
        {
            printf("ADD\n");
        }
        else if(kind == SUB)
        {
            printf("SUB\n");
        }
        else if(kind == MUL)
        {
            printf("MUL\n");
        }
        else if(kind == DIV)
        {
            printf("DIV\n");
        }
        else if(kind == MOD)
        {
            printf("MOD\n");
        }
        else if(kind == EQ)
        {
            printf("EQ\n");
        }
        else if(kind == NEQ)
        {
            printf("NEQ\n");
        }
        else if(kind == NOT)
        {
            printf("NOT\n");
        }
        else if(kind == LT)
        {
            printf("LT\n");
        }
        else if(kind == LE)
        {
            printf("LE\n");
        }
        else if(kind == GT)
        {
            printf("GT\n");
        }
        else if(kind == GE)
        {
            printf("GE\n");
        }
        else if(kind == ASSIGN)
        {
            printf("ASSIGN\n");
        }
        else if(kind == ADD_ASSIGN)
        {
            printf("ADD_ASSIGN\n");
        }
        else if(kind == SUB_ASSIGN)
        {
            printf("SUB_ASSIGN\n");
        }
        else if(kind == MUL_ASSIGN)
        {
            printf("MUL_ASSIGN\n");
        }
        else if(kind == DIV_ASSIGN)
        {
            printf("DIV_ASSIGN\n");
        }
        else if(kind == AND)
        {
            printf("AND\n");
        }
        else if(kind == OR)
        {
            printf("OR\n");
        }
        else if(kind == BIT_AND)
        {
            printf("BIT_AND\n");
        }
        else if(kind == BIT_OR)
        {
            printf("BIT_OR\n");
        }
        else if(kind == LPAREN)
        {
            printf("LPAREN\n");
        }
        else if(kind == RPAREN)
        {
            printf("RPAREN\n");
        }
        else if(kind == LBRACE)
        {
            printf("LBRACE\n");
        }
        else if(kind == RBRACE)
        {
            printf("RBRACE\n");
        }
        else if(kind == COMMA)
        {
            printf("COMMA\n");
        }
        else if(kind == SEMICOLON)
        {
            printf("SEMICOLON\n");
        }
        else if(kind == COLON)
        {
            printf("COLON\n");
        }
        else if(kind == INT)
        {
            printf("INT\n");
        }
        else if(kind == DOUBLE)
        {
            printf("DOUBLE\n");
        }
        else if(kind == STRING)
        {
            printf("STRING\n");
        }
        else if(kind == IF)
        {
            printf("IF\n");
        }
        else if(kind == ELSE)
        {
            printf("ELSE\n");
        }
        else if(kind == ELSIF)
        {
            printf("ELSIF\n");
        }
        else if(kind == WHILE)
        {
            printf("WHILE\n");
        }
        else if(kind == FOR)
        {
            printf("FOR\n");
        }
        else if(kind == RETURN)
        {
            printf("RETURN\n");
        }
        else if(kind == BREAK)
        {
            printf("BREAK\n");
        }
        else if(kind == CONTINUE)
        {
            printf("CONTINUE\n");
        }
        else if(kind == TRUE)
        {
            printf("TRUE\n");
        }
        else if(kind == FALSE)
        {
            printf("FALSE\n");
        }
        else if(kind == BOOLEAN)
        {
            printf("BOOLEAN\n");
        }
        else if(kind == IDENTIFIER)
        {
            printf("IDENTIFIER: %s\n", yylval.sval);
        }
        else
        {
            printf("Unknown kind (%d)\n", kind);
            return 1;
        }
    }

    printf("End of file\n");

    return 0;
}
