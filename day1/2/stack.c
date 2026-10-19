#include<stdio.h>
#include<string.h>

#define MAX 100
int stack[MAX];
int top = 0;

void push(int value);
int pop();
void show()
{
    if(top <= 0)
    {
        printf("Stack is empty\n");
        return;
    }
    for(int i = top; i > 0; i--)
    {
        printf("%d\n", stack[i-1]);
    }
}

int main()
{
    char cmd[64];
    int num;

    while(1)
    {
        printf("> ");
        if(scanf("%s", cmd) == EOF)
        {
            break;
        }

        if(strcmp(cmd, "q") == 0)
        {
            break;
        }
        
        if(strcmp(cmd, "push") == 0)
        {
            if(scanf("%d", &num) == 1)
            {
                push(num);
            }
            else
            {
                printf("読み込みエラー\n");
            }
        }
        else if(strcmp(cmd, "pop") == 0)
        {
            pop();
        }
        else if(strcmp(cmd, "show") == 0)
        {
            show();
        }
    }

    return 0;
}