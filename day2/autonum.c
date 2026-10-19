#include<stdio.h>
#include<string.h>

#define MAX 1024

typedef enum
{
    STATE_INITIAL,
    STATE_ZERO,
    STATE_NUM,
    STATE_END,
    STATE_ERROR

}State;

int main()
{
    char input[MAX];
    char output[MAX];
    int output_len = 0;
    int i = 0;
    int out = 0;
    State s = STATE_INITIAL;

    printf("INPUT: ");
    fgets(input, sizeof(input), stdin);
    
    while(i < strlen(input))
    {    
        if(s == STATE_INITIAL)
        {
            if(input[i] == '0')
            {
                s = STATE_ZERO;
                output[output_len++] = input[i];
            }
            else if(input[i] >= '1' && input[i] <= '9')
            {
                s = STATE_NUM;
                output[output_len++] = input[i];
            }
            else if(input[i] == ' ' || input[i] == '\0' || input[i] == '\n')
            {

            }
            else
            {
                s = STATE_ERROR;
            }
        }
        else if(s == STATE_ZERO)
        {
            if(input[i] == ' ' || input[i] == '\0' || input[i] == '\n')
            {
                s = STATE_END;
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
                output[output_len++] = input[i];
            }
            else if(input[i] == ' ' || input[i] == '\0' || input[i] == '\n')
            {
                s = STATE_END;
            }
            else
            {
                s = STATE_ERROR;
            }
        }
        
        if(s == STATE_END)
        {
            output[output_len] = '\0';
            sscanf(output, "%d", &out);
            printf("accept val = %d\n", out);
            output_len = 0;
            memset(output, 0, sizeof(output));

            s = STATE_INITIAL;
        }
        else if(s == STATE_ERROR)
        {
            printf("ERROR\n");
            break;
        }

        i++;   
    }

    return 0;
}