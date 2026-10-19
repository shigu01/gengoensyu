#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "token.h"

static char input[MAX];
static int i = 0;

void init_lexer(char str[])
{
    snprintf(input, sizeof(input), "%s", str);
    i = 0;
}

Token yylex()
{
    Token tk;

    while (input[i] != '\0')
    {
        // 1. 空白・タブ・改行・復帰文字はスキップ
        if (input[i] == ' ' || input[i] == '\t' || input[i] == '\n' || input[i] == '\r')
        {
            i++;
            continue;
        }

        // 2. 演算子とカッコの判定
        if (input[i] == '+') { tk.kind = plus; i++; return tk; }
        if (input[i] == '-') { tk.kind = minus; i++; return tk; }
        if (input[i] == '*') { tk.kind = mul; i++; return tk; }
        if (input[i] == '/') { tk.kind = division; i++; return tk; }
        if (input[i] == '(') { tk.kind = open_paren; i++; return tk; }
        if (input[i] == ')') { tk.kind = close_paren; i++; return tk; }

        // 3. 数値の判定 (0〜9)
        if (isdigit((unsigned char)input[i]))
        {
            int val = 0;
            while (isdigit((unsigned char)input[i]))
            {
                val = val * 10 + (input[i] - '0');
                i++;
            }
            tk.kind = num;
            tk.value = val;
            return tk;
        }

        // 4. それ以外の文字はエラー
        printf("Lexical analysis error: invalid character '%c'\n", input[i]);
        exit(1);
    }

    // 入力終了
    tk.kind = end;
    tk.value = 0;
    return tk;
}