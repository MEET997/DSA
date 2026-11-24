#include <stdio.h>
#include <stdlib.h>

// top =  index number

typedef struct stack
{
    int size;
    int top;
    int *arr;
} S;

int isempty(S *ptr)
{

    if (ptr->top == -1)

        return 1;

    else
        return 0;
}

int isfull(S *ptr)
{

    if (ptr->top == ptr->size - 1)

        return 1;

    else
        return 0;
}

int push(S *ptr, int val)
{

    if (isfull(ptr))

        printf("stack is overflow\n");

    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = val;

        printf(" %d", ptr->arr[ptr->top]);
    }
}

int pop(S *ptr)
{

    if (isempty(ptr))
        printf("stack is underflow\n");

    else
    {
        int val = ptr->arr[ptr->top];
        ptr->top--;

        return val;
    }
}

int main()
{
    S s;

    s.size = 20;
    s.top = -1;
    s.arr = (int *)malloc(s.size * sizeof(int));

    /*   s.arr[0] = 10; s.top++;           check for  isempty & isfull function

        s.arr[1] = 10;s.top++;
        s.arr[2] = 10;s.top++;
         s.arr[3] = 10;s.top++;
          s.arr[4] = 10;s.top++;
           s.arr[5] = 10;s.top++;
            s.arr[6] = 10;s.top++;
             s.arr[7] = 10;s.top++;
              s.arr[8] = 10;s.top++;
               s.arr[9] = 10;s.top++;
                s.arr[10] = 10;s.top++;
                 s.arr[11] = 10;s.top++;
                  s.arr[12] = 10;s.top++;
                   s.arr[13] = 10;s.top++;
                    s.arr[14] = 10;s.top++;
                     s.arr[15] = 10;s.top++;
                      s.arr[16] = 10;s.top++;
                       s.arr[17] = 10;s.top++;
                        s.arr[18] = 10;s.top++;
                         s.arr[19] = 10;s.top++;


       isempty(&s);
       isfull(&s);          */

    push(&s, 23);
    printf("\n");
    pop(&s);
}