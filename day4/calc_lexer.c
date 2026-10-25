#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"

typedef enum
{
    STATE_INITIAL,
    STATE_ZERO,
    STATE_NUM,
    STATE_INTNUM,
    STATE_DECIMAL,
    STATE_OPERATION,
    STATE_WORD,
    STATE_RESERVED_WORD,
    STATE_IDENTIFIER_NAME,
    STATE_END_INTNUM,
    STATE_END_DECIMAL,
    STATE_END_IDENTIFIER_NAME,
    STATE_ERROR

}State;

static char input[MAX];
static int input_len = 0;
static int i = 0;
static char yytext_buffer[MAX];
static int yytext_len = 0;
char* yytext = yytext_buffer;
YYSTYPE yylval;

extern const struct keyword *in_word_set(char*, unsigned int);

void init_lexer(char str[])
{
    snprintf(input, sizeof(input), "%s", str);
    input_len = strlen(input);
    i = 0;
}

Kind yylex()
{
    if(i >= input_len)
    {
        return end;
    }

    Kind kd = end; //これを返す

    memset(yytext_buffer, 0, sizeof(yytext_buffer));
    yytext_len = 0;
    State s = STATE_INITIAL;
    
    while(i <= input_len)
    {    
        if(s == STATE_INITIAL)
        {
            if(input[i] == '0')
            {
                s = STATE_ZERO;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] >= '1' && input[i] <= '9')
            {
                s = STATE_NUM;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(strchr("+-*/%&|=!<>(){},;:", input[i]) != NULL)
            {
                s = STATE_OPERATION;

                if(input[i] == '+')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    kd = MOD;
                }
                else if(input[i] == '&')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '&')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '|')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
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
                    yytext_buffer[yytext_len++] = input[i];
                    kd = LPAREN;
                }
                else if(input[i] == ')')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = RPAREN;
                }
                else if(input[i] == '{')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = LBRACE;
                }
                else if(input[i] == '}')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = RBRACE;
                }
                else if(input[i] == ',')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = COMMA;
                }
                else if(input[i] == ';')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = SEMICOLON;
                }
                else if(input[i] == ':')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = COLON;
                }
            }
            else if((input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z'))
            {
                s = STATE_WORD;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '_')
            {
                s = STATE_IDENTIFIER_NAME;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || strchr(" \t\n\r", input[i]) != NULL)
            {
                kd = end; //もしinputの最後の文字であればkdはendとして返る。そうでなければ再びwhile文が回って次の文字のkindが代入されるため問題ない。
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_ZERO)
        {
            if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){},;:", input[i]) != NULL)
            {
                s = STATE_END_INTNUM;
            }
            else if(input[i] == '.')
            {
                s = STATE_DECIMAL;
                yytext_buffer[yytext_len++] = input[i];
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
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '.')
            {
                s = STATE_DECIMAL;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){},;:", input[i]) != NULL)
            {
                s = STATE_END_INTNUM;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_DECIMAL)
        {
            if(input[i] >= '0' && input[i] <= '9')
            {
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){},;:", input[i]) != NULL)
            {
                s = STATE_END_DECIMAL;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_OPERATION)
        {
            yytext_buffer[yytext_len] = '\0';
            return kd;
        }
        else if(s == STATE_WORD)
        {
            if((input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z'))
            {
                yytext_buffer[yytext_len++] = input[i];
            }
            else if((input[i] >= '0' && input[i] <= '9') || input[i] == '_')
            {
                s = STATE_IDENTIFIER_NAME;
                yytext_buffer[yytext_len++] = input[i];
            }
            else
            {
                //ここで文字列は終了。予約語かどうか判定する。
                const struct keyword* p;
                p = in_word_set(yytext_buffer, yytext_len);
                if(p == NULL)
                {
                    s = STATE_END_IDENTIFIER_NAME;
                }
                else
                {
                    yytext_buffer[yytext_len] = '\0';

                    kd = p->kind;
                    return kd;
                }
            }
        }
        else if(s == STATE_IDENTIFIER_NAME)
        {
            if((input[i] >= '0' && input[i] <= '9') || (input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z') || input[i] == '_')
            {
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){},;:", input[i]) != NULL)
            {
                s = STATE_END_IDENTIFIER_NAME;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        
        if(s == STATE_END_INTNUM)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.ival = atoi(yytext_buffer);

            kd = INTNUM;
            return kd;
        }
        else if(s == STATE_END_DECIMAL)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.dval = strtod(yytext_buffer, NULL);

            kd = DECIMAL;
            return kd;
        }
        else if(s == STATE_END_IDENTIFIER_NAME)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.sval = malloc(strlen(yytext_buffer) + 1);
            if (yylval.sval == NULL) {
                fprintf(stderr, "Memory allocation failed\n");
                exit(1);
            }
            strcpy(yylval.sval, yytext_buffer);

            kd = IDENTIFIER_NAME;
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
