#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"
#include "csua.h"
#include "y.tab.h"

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
    STATE_IDENTIFIER,
    STATE_END_INTNUM,
    STATE_END_DECIMAL,
    STATE_END_IDENTIFIER,
    STATE_STRING,
    STATE_END_STRING,
    STATE_ERROR

}State;

static char input[MAX];
static int input_len = 0;
static int i = 0;
static char yytext_buffer[MAX];
static int yytext_len = 0;
char* yytext = yytext_buffer;
//YYSTYPE yylval;

FILE *yyin = NULL;
static int input_loaded = 0;

extern const struct keyword *in_word_set(char*, unsigned int);

static void increment_line(void)
{
    CS_Compiler *compiler = cs_get_current_compiler();

    if (compiler != NULL) {
        compiler->current_line++;
    }
}

static void load_input_from_yyin(void)
{
    size_t len = 0;
    int ch;

    if (yyin == NULL)
    {
        fprintf(stderr, "yyin is NULL\n");
        exit(1);
    }

    while ((ch = fgetc(yyin)) != EOF)
    {
        if (len >= sizeof(input) - 1)
        {
            fprintf(stderr, "Input is too long\n");
            exit(1);
        }

        input[len++] = (char)ch;
    }

    if (ferror(yyin))
    {
        perror("fgetc");
        exit(1);
    }

    input[len] = '\0';

    input_len = (int)len;
    i = 0;
    input_loaded = 1;
}

void lexer_reset(void)
{
    input_loaded = 0;
    input_len = 0;
    i = 0;
    yytext_len = 0;
    yytext_buffer[0] = '\0';
}

/*int file_input(char source[], size_t max_size, char filename[])
{
    FILE* fp;
    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        perror("fopen");
        return 1;
    }

    size_t len = 0;

    source[0] = '\0';

    while (1)
    {
        // 配列に空きがなくなった場合
        if (len >= max_size - 1)
        {
            // まだ読み込む文字が残っているか確認
            int ch = fgetc(fp);

            if (ch != EOF)
            {
                printf("Input is too long\n");
                fclose(fp);
                return 1;
            }

            if (ferror(fp))
            {
                perror("fgetc");
                fclose(fp);
                return 1;
            }

            break;
        }

        // 残りの領域に読み込む
        char *p = fgets(source + len, max_size - len, fp);

        if (p == NULL)
        {
            if (ferror(fp))
            {
                perror("fgets");
                fclose(fp);
                return 1;
            }

            break;
        }

        len += strlen(p);
    }

    source[len] = '\0';
    fclose(fp);

    return 0;
}*/

void init_lexer(char str[])
{
    snprintf(input, sizeof(input), "%s", str);
    input_len = strlen(input);
    i = 0;
    input_loaded = 1;
}

int yylex()
{
    // 初回だけyyinからファイルを読み込む
    if (!input_loaded)
    {
        load_input_from_yyin();
    }

    if(i >= input_len)
    {
        return 0;
    }

    int kd = 0;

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
            else if(strchr("+-*/%&|=!<>(){}[],;:.", input[i]) != NULL)
            {
                s = STATE_OPERATION;

                if(input[i] == '+')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
                        kd = ADD_ASSIGN_T;
                        i++;
                    }
                    else if(input[i+1] == '+')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
                        kd = INCREMENT;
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
                        kd = SUB_ASSIGN_T;
                        i++;
                    }
                    else if(input[i+1] == '-')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
                        kd = DECREMENT;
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
                        kd = MUL_ASSIGN_T;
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
                        kd = DIV_ASSIGN_T;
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
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
                        kd = MOD_ASSIGN_T;
                        i++;
                    }
                    else
                    {
                        kd = MOD;
                    }
                }
                else if(input[i] == '&')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '&')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
                        kd = LOGICAL_AND;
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
                        kd = LOGICAL_OR;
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
                        kd = ASSIGN_T;
                    }
                }
                else if(input[i] == '!')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    if(input[i+1] == '=')
                    {
                        yytext_buffer[yytext_len++] = input[i+1];
                        kd = NE;
                        i++;
                    }
                    else
                    {
                        kd = EXCLAMATION;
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
                    kd = LP;
                }
                else if(input[i] == ')')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = RP;
                }
                else if(input[i] == '{')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = LC;
                }
                else if(input[i] == '}')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = RC;
                }
                else if(input[i] == '[')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = LB;
                }
                else if(input[i] == ']')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = RB;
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
                else if(input[i] == '.')
                {
                    yytext_buffer[yytext_len++] = input[i];
                    kd = DOT;
                }
            }
            else if(input[i] == '\'')
            {
                s = STATE_STRING;
            }
            else if((input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z'))
            {
                s = STATE_WORD;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '_')
            {
                s = STATE_IDENTIFIER;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0')
            {
                return EOF;
            }
            else if(input[i] == '\n')
            {
                increment_line();
            }
            else if(strchr(" \t\r", input[i]) != NULL)
            {
                //skip
            }
            else if(input[i] == '#')
            {
                // 改行または入力終端まで読み飛ばす
                while(i < input_len && input[i] != '\n')
                {
                    i++;
                }

                // 改行も読み飛ばす
                if(input[i] == '\n')
                {
                    increment_line();
                    i++;
                }

                continue;
            }
            else
            {
                s = STATE_ERROR;
                yytext_buffer[yytext_len++] = input[i];
            }
        }
        else if(s == STATE_ZERO)
        {
            if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){}[],;:", input[i]) != NULL)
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
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){}[],;:", input[i]) != NULL)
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
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){}[],;:", input[i]) != NULL)
            {
                s = STATE_END_DECIMAL;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_WORD)
        {
            if((input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z'))
            {
                yytext_buffer[yytext_len++] = input[i];
            }
            else if((input[i] >= '0' && input[i] <= '9') || input[i] == '_')
            {
                s = STATE_IDENTIFIER;
                yytext_buffer[yytext_len++] = input[i];
            }
            else
            {
                //ここで文字列は終了。予約語かどうか判定する。
                const struct keyword* p;
                p = in_word_set(yytext_buffer, yytext_len);
                if(p == NULL)
                {
                    s = STATE_END_IDENTIFIER;
                }
                else
                {
                    yytext_buffer[yytext_len] = '\0';

                    kd = p->kind;
                    return kd;
                }
            }
        }
        else if(s == STATE_IDENTIFIER)
        {
            if((input[i] >= '0' && input[i] <= '9') || (input[i] >= 'a' && input[i] <= 'z') || (input[i] >= 'A' && input[i] <= 'Z') || input[i] == '_')
            {
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || strchr(" \t\n\r+-*/%&|=!<>(){}[],;:.", input[i]) != NULL)
            {
                s = STATE_END_IDENTIFIER;
            }
            else
            {
                s = STATE_ERROR;
            }
        }

        else if(s == STATE_STRING)
        {
            if(input[i] == '\'')
            {
                s = STATE_END_STRING;
            }
            else if(input[i] == '\\' && input[i+1] != '\0' && input[i+1] != '\n')
            {
                yytext_buffer[yytext_len++] = input[i];
                i++;
                yytext_buffer[yytext_len++] = input[i];
            }
            else if(input[i] == '\0' || input[i] == '\n')
            {
                printf("unterminated string\n");
                s = STATE_ERROR;
            }
            else
            {
                yytext_buffer[yytext_len++] = input[i];
            }
        }

        if(s == STATE_END_INTNUM)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.ival = atoi(yytext_buffer);

            kd = INT_LITERAL;
            return kd;
        }
        else if(s == STATE_END_DECIMAL)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.dval = strtod(yytext_buffer, NULL);

            kd = DOUBLE_LITERAL;
            return kd;
        }
        else if(s == STATE_END_IDENTIFIER)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.sval = malloc(strlen(yytext_buffer) + 1);
            if (yylval.sval == NULL) {
                fprintf(stderr, "Memory allocation failed\n");
                exit(1);
            }
            strcpy(yylval.sval, yytext_buffer);

            kd = IDENTIFIER;
            return kd;
        }
        else if(s == STATE_END_STRING)
        {
            yytext_buffer[yytext_len] = '\0';

            yylval.sval = malloc(strlen(yytext_buffer) + 1);
            if (yylval.sval == NULL) {
                fprintf(stderr, "Memory allocation failed\n");
                exit(1);
            }
            strcpy(yylval.sval, yytext_buffer);

            i++;
            kd = STRING_LITERAL;
            return kd;
        }
        else if(s == STATE_OPERATION)
        {
            yytext_buffer[yytext_len] = '\0';
            i++;
            return kd;
        }
        else if(s == STATE_ERROR)
        {
            printf("Lexical analysis error\n");
            printf("yytext :%s\n",yytext);
            exit(1);
        }

        i++;
    }

    return kd;
}
