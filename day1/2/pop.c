#include<stdio.h>

#define MAX 100

extern int stack[MAX];
extern int top;

void pop()
{
    if(top <= 0)
    {
        printf("Stack is empty\n");
        return;
    }
    printf("%d\n", stack[--top]);
}