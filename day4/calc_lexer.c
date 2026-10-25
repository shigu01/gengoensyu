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
    STATE_WORD,
    STATE_RESERVED_WORD,
    STATE_VARIAVLE_NAME,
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

//STATE_WORDの続きから。あと少数も入力される想定に変更。



Kind yylex()
{
    Kind kd; //これを返す

    YYSTYPE yylval;
    memset(yytext, 0, sizeof(yytext));
    yytext_len = 0;
    State s = STATE_INITIAL;
    int input_len = strlen(input);

    while(i < input_len)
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
            else if(strchr("+-*/%&|=!<>()", input[i]) != NULL)
            {
                if(input[i] == '+')
                {
                    if(input[i+1] == '=')
                    {
                        kd = ADD_ASSIGN;
                        i++;
                    }
                    else
                    {
                        kd = ADD;
                    }
                }
                else if(input[i] == '-')
                {
                    if(input[i+1] == '=')
                    {
                        kd = SUB_ASSIGN;
                        i++;
                    }
                    else
                    {
                        kd = SUB;
                    }
                }
                else if(input[i] == '*')
                {
                    if(input[i+1] == '=')
                    {
                        kd = MUL_ASSIGN;
                        i++;
                    }
                    else
                    {
                        kd = MUL;
                    }
                }
                else if(input[i] == '/')
                {
                    if(input[i+1] == '=')
                    {
                        kd = DIV_ASSIGN;
                        i++;
                    }
                    else
                    {
                        kd = DIV;
                    }
                }
                else if(input[i] == '%')
                {
                    kd = MOD;
                }
                else if(input[i] == '&')
                {
                    if(input[i+1] == '&')
                    {
                        kd = AND;
                        i++;
                    }
                    else
                    {
                        kd = BIT_AND;
                    }
                }
                else if(input[i] == '|')
                {
                    if(input[i+1] == '|')
                    {
                        kd = OR;
                        i++;
                    }
                    else
                    {
                        kd = BIT_OR;
                    }
                }
                else if(input[i] == '=')
                {
                    if(input[i+1] == '=')
                    {
                        kd = EQ;
                        i++;
                    }
                    else
                    {
                        kd = ASSIGN;
                    }
                }
                else if(input[i] == '!')
                {
                    if(input[i+1] == '=')
                    {
                        kd = NEQ;
                        i++;
                    }
                    else
                    {
                        kd = NOT;
                    }
                }
                else if(input[i] == '>')
                {
                    if(input[i+1] == '=')
                    {
                        kd = GE;
                        i++;
                    }
                    else
                    {
                        kd = GT;
                    }
                }
                else if(input[i] == '<')
                {
                    if(input[i+1] == '=')
                    {
                        kd = LE;
                        i++;
                    }
                    else
                    {
                        kd = LT;
                    }
                }


                else if(input[i] == '(')
                {
                    kd = LPAREN;
                }
                else if(input[i] == ')')
                {
                    kd = RPAREN;
                }
                else if(input[i] == '{')
                {
                    kd = LBRACE;
                }
                else if(input[i] == '}')
                {
                    kd = RBRACE;
                }
                else if(input[i] == ',')
                {
                    kd = COMMA;
                }
                else if(input[i] == ';')
                {
                    kd = SEMICOLON;
                }
                else if(input[i] == ':')
                {
                    kd = COLON;
                }
                
                s = STATE_OPERATION;
            }
            else if((input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z'))
            {
                s = STATE_WORD;
                yytext[yytext_len++] = input[i];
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
            if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>()", input[i]) != NULL)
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
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>()", input[i]) != NULL)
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
        else if(s == STATE_WORD)
        {
            if((input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z'))
            {
                yytext[yytext_len++] = input[i];
            }
            else if(input[i] >= '0' && input[i] <= '9')
            {
                s = STATE_VARIAVLE_NAME;
                yytext[yytext_len++] = input[i];
            }
            else
            {
                //ここで文字列は終了。予約語かどうか判定する。
            }
        }
        
        if(s == STATE_ENDNUM)
        {
            yytext[yytext_len] = '\0';

            kd = NUM;
            return kd;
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
