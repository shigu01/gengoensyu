#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"

typedef enum
{
    STATE_INITIAL,
    STATE_ZERO,
    STATE_NUM,
    STATE_OPERATION,
    STATE_ENDNUM,
    STATE_ERROR

}State;

static char input[MAX];
static int i = 0;
char yytext[MAX];
int yytext_len = 0;

void init_lexer(char str[])
{
    snprintf(input, sizeof(input), "%s", str);
    i = 0;
}

Kind yylex()
{
    Kind kd; //これを返す

    YYSTYPE yylval;
    memset(yytext, 0, sizeof(yytext));
    yytext_len = 0;
    State s = STATE_INITIAL;
    
    while(i < strlen(input))
    {    
        if(s == STATE_INITIAL)
        {
            if(input[i] == '0')
            {
                s = STATE_ZERO;
                yytext[yytext_len++] = input[i];
            }
            else if(input[i] >= '1' && input[i] <= '9')
            {
                s = STATE_NUM;
                yytext[yytext_len++] = input[i];
            }
            else if(strchr("+-*/()", input[i]) != NULL)
            {
                if(input[i] == '+')
                {
                    kd = plus;
                }
                else if(input[i] == '-')
                {
                    kd = minus;
                }
                else if(input[i] == '*')
                {
                    kd = mul;
                }
                else if(input[i] == '/')
                {
                    kd = division;
                }
                else if(input[i] == '(')
                {
                    kd = open_paren;
                }
                else if(input[i] == ')')
                {
                    kd = close_paren;
                }

                s = STATE_OPERATION;
            }
            else if(input[i] == ' ' || input[i] == '\0' || input[i] == '\n')
            {
                kd = end;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_ZERO)
        {
            if(input[i] == '\0' || strchr(" \t\n\r+-*/()", input[i]) != NULL)
            {
                s = STATE_ENDNUM;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_NUM)
        {
            if(input[i] >= '0' && input[i] <= '9')
            {
                yytext[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/()", input[i]) != NULL)
            {
                s = STATE_ENDNUM;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_OPERATION)
        {
            return kd;
        }
        
        if(s == STATE_ENDNUM)
        {
            yytext[yytext_len] = '\0';

            kd = num;
            /*if(sscanf(yytext, "%d", &kd) == 1)
            {
                return kd;
            }
            else
            {
                printf("sscanf error\n");
                exit(1);
            }*/
        }
        else if(s == STATE_ERROR)
        {
            printf("Lexical analysis error\n");
            exit(1);
        }

        i++;   
    }

    return kd;
}
