#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;

} sn;

void linklist(struct node *ptr)
{

    while (ptr != NULL)
    {

        printf("%d\n", ptr->data);

        ptr = ptr->next;
    }
}

int main()
{

    struct node *head = malloc(sizeof(sn));
    struct node *second = malloc(sizeof(sn));
    struct node *third = malloc(sizeof(sn));
    struct node *forth = malloc(sizeof(sn));
    struct node *fifth = malloc(sizeof(sn));
    struct node *sixth = malloc(sizeof(sn));



    fifth->data = 11;
    fifth->next = head;

free(fifth);

    head->data = 2;
    head->next = second;

    second->data = 7;
    second->next = forth;

    forth->data = 9;
    forth->next = third;

    third->data = 0;
    third->next = sixth;

    sixth->data = 88;
    sixth->next = NULL ;  


  linklist(head);

   //printf("%d\n",fifth->data);





    //  printf("%d\n",head->data);




}