#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"

extern struct keyword *in_word_set(char*, unsigned int);
struct keyword* p;

void file_input(char source[], size_t max_size)
{
    FILE* fp;
    fp = fopen("test.csv", "r");

    if (fp == NULL)
    {
        perror("fopen");
        exit(1);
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
                exit(1);
            }

            if (ferror(fp))
            {
                perror("fgetc");
                fclose(fp);
                exit(1);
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
                exit(1);
            }

            break;
        }

        len += strlen(p);
    }

    source[len] = '\0';
    fclose(fp);
}

int main()
{
    char input[MAX];
    file_input(input, MAX);

    p = in_word_set(input, strlen(input));
    if (p == NULL) {
        printf("no match.->\n%s\n", input);
    } else {
        printf("match!\n");
        printf("name  = %s\n", p->name);
        printf("kind = %u\n", p->kind);              
    }

    return 0;
}
