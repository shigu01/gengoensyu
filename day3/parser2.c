#include <stdio.h>
#include <stdlib.h>
#include "token.h"

static Token tk; // 現在注目しているトークン（先読み用）

void expr(void);
void term(void);
void factor(void);
void error(void);

// エラー処理
void error()
{
    printf("Syntax error\n");
    exit(1);
}

// 1. 式 (Expression): E -> T { (+ | -) T }
void expr()
{
    printf("expression\n");
    term();

    while (tk.kind == plus || tk.kind == minus)
    {
        if (tk.kind == plus) {
            printf("+\n");
        } else {
            printf("-\n");
        }
        tk = yylex(); // 演算子を消費して次のトークンへ進む
        term();
    }
}

// 2. 項 (Term): T -> F { (* | /) F }
void term()
{
    printf("term\n");
    factor();

    while (tk.kind == mul || tk.kind == division)
    {
        if (tk.kind == mul) {
            printf("*\n");
        } else {
            printf("/\n");
        }
        tk = yylex(); // 演算子を消費して次のトークンへ進む
        factor();
    }
}

// 3. 因子 (Factor): F -> ( E ) | NUM
void factor()
{
    printf("factor\n");

    if (tk.kind == open_paren)
    {
        printf("(\n");
        tk = yylex(); // '(' を消費して次へ
        
        expr();       // カッコの中の式を解析

        if (tk.kind == close_paren)
        {
            printf(")\n");
            tk = yylex(); // ')' を消費して次へ
        }
        else
        {
            error();
        }
    }
    else if (tk.kind == num)
    {
        printf(":%d\n", tk.value);
        tk = yylex(); // 数値トークンを消費して次へ
    }
    else
    {
        error();
    }
}

int main()
{
    char input[MAX];
    printf("INPUT: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 0;
    }

    // 字句解析器の初期化
    init_lexer(input);

    // 最初のトークンを先読みしておく（最も重要）
    tk = yylex();

    // 構文解析の開始
    expr();

    // 全ての入力を正しく消費して end に達したか確認
    if (tk.kind == end)
    {
        printf("parse success\n");
    }
    else
    {
        error();
    }

    return 0;
}