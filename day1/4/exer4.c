#include<stdio.h>
#include<stdlib.h>

#define NAME_LEN 30

typedef struct person
{
    int id;
    char name[NAME_LEN];
    int age;
    struct person *next;
}PERSON;

void showList(PERSON* head)
{
    //if(head == NULL) return;

    PERSON* current = head;

    while(current != NULL)
    {
        printf("ID : %d\n", current->id);
        printf("Name : %s\n", current->name);
        printf("Age : %d\n", current->age);
        printf("\n");

        current = current->next;
    }
}

void freeList(PERSON* head)
{
    PERSON* current = head;
    PERSON* c2 = NULL;

    while(current != NULL)
    {
        c2 = current->next;
        free(current);
        current = c2;
    }
}

int main()
{
    PERSON* head = NULL;
    PERSON* tail = NULL;
    int i;
    while(1)
    {
        printf("ID : ");
        if(scanf("%d", &i) != 1)
        {
            break;
        }
        else
        {
            if(i >= 0)
            {
                PERSON* data = (PERSON*)malloc(sizeof(PERSON));
                if(head == NULL) head = data;
                if(tail != NULL) tail->next = data;
                tail = data;

                data->id = i;

                printf("Name : ");
                scanf("%29s", data->name);

                printf("Age : ");
                scanf("%d", &data->age);
                printf("\n");
            }
            else
            {
                showList(head);
                break;
            }
        }
    }

    freeList(head);
    return 0;
}