#include <stdio.h>
#include <stdlib.h>


typedef struct node  
{

    int data;
    struct node *prev;
    struct node *next;

}sn ; 


void link(struct node *ptr)
{

    while(ptr != NULL)

    {
        printf("%d\n",ptr->data);

        ptr = ptr->next;
    }
}



void rev(struct node *rev)
{
    while (rev != NULL)
    {
        printf("%d\n",rev->data);

        rev = rev->prev;
    }

}

int main()
{

    struct node *head = malloc(sizeof(sn));
    struct node *second = malloc(sizeof(sn));
    struct node *third = malloc(sizeof(sn));
    struct node *forth = malloc(sizeof(sn));



    head->prev = NULL;
    head->data = 23;
    head->next = second;

    second->prev = head;
    second->data = 34;
    second->next = third;

    third->prev = second;
    third->data = 56;
    third->next = forth;

    forth->prev = third;
    forth->data = 52;
    forth->next = NULL;


    link(head);

printf("\n");


    rev(forth);
}