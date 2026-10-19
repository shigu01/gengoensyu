#include<stdio.h>

#define MAX 100

extern int stack[MAX];
extern int top;

void push(int value)
{
    if(top >=MAX)
    {
        printf("Stack overflow\n");
        return;
    }
    stack[top++] = value;
}