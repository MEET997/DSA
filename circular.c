#include <stdio.h>
#include <stdlib.h>


typedef struct node 
{ 
     int data;
     struct node *ptr;

}sn;


 void ciclink(struct node*head)
 {
    struct node *ptr = head;
    do
    {

    printf("%d\n",ptr->data);
    ptr = ptr->ptr;

    }while(ptr != head);
 }

 struct node *insert(struct node *head, int data){
    struct node *ptr = (struct node*)malloc(sizeof(sn));
    ptr->data = data;

    struct node *p = head->ptr;
    while(p->ptr != head){
        p = p->ptr;
    }

    p->ptr = ptr;  
    ptr->ptr = head;
    head = ptr;


    return head;
 }


int main()
{

    struct node *first = malloc(sizeof(sn));
    struct node *second = malloc(sizeof(sn));
    struct node *third = malloc(sizeof(sn));
    struct node *forth = malloc(sizeof(sn));
    


    first->data = 4;
    first->ptr = second;

    second->data = 3;
    second->ptr = third;

    third->data = 6;
    third->ptr = forth;

    forth->data = 1;
    forth->ptr = first;


       ciclink(first);
    first = insert(first,77);
       ciclink(first);


}