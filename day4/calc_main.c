#include <stdio.h>
#include "calc.h"
#include "y.tab.h"

YYSTYPE yylval;

int file_input(char source[], size_t max_size, char filename[]);

int main()
{
    int kind;
    char input[MAX];
    if(file_input(input, MAX, "test.csv") != 0)
    {
        return 1;
    }

    init_lexer(input);

    while((kind = yylex()) != EOF)
    {
        if(kind == INT_LITERAL)
        {
            printf("INT_LITERAL: %d\n", yylval.ival);
        }
        else if(kind == DOUBLE_LITERAL)
        {
            printf("DOBLE_LITERAL: %f\n", yylval.dval);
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
        else if(kind == NE)
        {
            printf("NE\n");
        }
        else if(kind == EXCLAMATION)
        {
            printf("EXCLAMATION\n");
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
        else if(kind == ASSIGN_T)
        {
            printf("ASSIGN_T\n");
        }
        else if(kind == ADD_ASSIGN_T)
        {
            printf("ADD_ASSIGN_T\n");
        }
        else if(kind == SUB_ASSIGN_T)
        {
            printf("SUB_ASSIGN_T\n");
        }
        else if(kind == MUL_ASSIGN_T)
        {
            printf("MUL_ASSIGN_T\n");
        }
        else if(kind == DIV_ASSIGN_T)
        {
            printf("DIV_ASSIGN_T\n");
        }
        else if(kind == MOD_ASSIGN_T)
        {
            printf("MOD_ASSIGN_T\n");
        }
        else if(kind == LOGICAL_AND)
        {
            printf("LOGICAL_AND\n");
        }
        else if(kind == LOGICAL_OR)
        {
            printf("LOGICAL_OR\n");
        }
        else if(kind == BIT_AND)
        {
            printf("BIT_AND\n");
        }
        else if(kind == BIT_OR)
        {
            printf("BIT_OR\n");
        }
        else if(kind == INCREMENT)
        {
            printf("INCREMENT\n");
        }
        else if(kind == DECREMENT)
        {
            printf("DECREMENT\n");
        }
        else if(kind == LP)
        {
            printf("LP\n");
        }
        else if(kind == RP)
        {
            printf("RP\n");
        }
        else if(kind == LC)
        {
            printf("LC\n");
        }
        else if(kind == RC)
        {
            printf("RC\n");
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
        else if(kind == INT_T)
        {
            printf("INT_T\n");
        }
        else if(kind == DOUBLE_T)
        {
            printf("DOUBLE_T\n");
        }
        else if(kind == STRING_T)
        {
            printf("STRING_T\n");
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
        else if(kind == TRUE_T)
        {
            printf("TRUE_T\n");
        }
        else if(kind == FALSE_T)
        {
            printf("FALSE_T\n");
        }
        else if(kind == BOOLEAN_T)
        {
            printf("BOOLEAN_T\n");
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
