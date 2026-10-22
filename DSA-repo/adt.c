#include <stdio.h>
#include <stdlib.h>


typedef struct myArray {

    int total_size;
    int used_size;
    int *ptr;


}my;

void createArry(my *a, int tsize , int usize) {

    a->total_size = tsize;
    a->used_size = usize;
    a->ptr = (int *)malloc(tsize * sizeof(int));

}

void show(my *a) {

    for (int i = 0; i < a->used_size;i++){

        printf("%d\t", (a->ptr)[i]);
    }

}

void setval(my *a){

    for (int i = 0; i <a->used_size; i++){

        printf("enter the value ");
        scanf("%d", &(a->ptr)[i]);
        
    }
}



int main (){

    my marks;
    createArry(&marks, 10, 4);
    setval(&marks);
    show(&marks);

}
