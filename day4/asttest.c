#include <stdio.h>
#include <stdlib.h>
#include "csua.h"

#include "MEM.h"
int main(void) {
    
    FILE *fin = fopen("tests/prog1.cs", "r");
    CS_Compiler* compiler = CS_create_compiler();  // CS_Compilerの生成
    CS_compile(compiler, fin);                     // コンパイルの実行．今はASTの作成
    
    printf("--------------\n");
    ExpressionList* expr_list = compiler->expr_list;   // ExpressionListを受け取る．
    while(expr_list) {
        printf("kind = %d\n", expr_list->expression->kind); // Expressionごとのkindを表示する．
        expr_list = expr_list->next;
    }
    
    fclose(fin);
    CS_delete_compiler(compiler);
    MEM_dump_memory();
    return 0;
}
