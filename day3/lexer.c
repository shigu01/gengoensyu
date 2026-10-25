//少数の実装とyylvalをやる。

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "token.h"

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

void init_lexer(char str[])
{
    snprintf(input, sizeof(input), "%s", str);
    i = 0;
}

Token yylex()
{
    Token tk; //これを返す

    char output[MAX];
    int output_len = 0;
    State s = STATE_INITIAL;
    int input_len = strlen(input);
    //printf("strlen(input) = %ld\n", strlen(input));
    
    while(i < input_len)
    {    
        if(s == STATE_INITIAL)
        {
            if(input[i] == '0')
            {
                s = STATE_ZERO;
                output[output_len++] = input[i];
            }
            else if(input[i] >= '1' && input[i] <= '9')
            {
                s = STATE_NUM;
                output[output_len++] = input[i];
            }
            else if(strchr("+-*/()", input[i]) != NULL)
            {
                if(input[i] == '+')
                {
                    tk.kind = plus;
                }
                else if(input[i] == '-')
                {
                    tk.kind = minus;
                }
                else if(input[i] == '*')
                {
                    tk.kind = mul;
                }
                else if(input[i] == '/')
                {
                    tk.kind = division;
                }
                else if(input[i] == '(')
                {
                    tk.kind = open_paren;
                }
                else if(input[i] == ')')
                {
                    tk.kind = close_paren;
                }

                s = STATE_OPERATION;
            }
            else if(input[i] == ' ' || input[i] == '\0' || input[i] == '\n')
            {
                tk.kind = end;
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
                output[output_len++] = input[i];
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
            return tk;
        }
        
        if(s == STATE_ENDNUM)
        {
            output[output_len] = '\0';

            tk.kind = num;
            if(sscanf(output, "%d", &tk.value) == 1)
            {
                return tk;
            }
            else
            {
                printf("sscanf error\n");
                exit(1);
            }
        }
        else if(s == STATE_ERROR)
        {
            printf("Lexical analysis error\n");
            exit(1);
        }

        i++;   
    }

    return tk;

    /*printf("Kind:%d\n", tk.kind);
    if(tk.kind == num) printf("value:%d\n", tk.value);
    printf("STATE:%d\n", s);*/
}
