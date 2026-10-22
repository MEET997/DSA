#include <stdio.h>


void display(int arr[], int size){

    for (int i = 0; i<size;i++){

        printf("%d",arr[i]);
    }
}

int del(int arr[], int size, int index){

    if (index>= size){
        return -1;
    }

    for (int i = index ; i < size;i++){

        arr[i] = arr[i+1];

       
    }
       return 1;
  
}

int main(){



    int arr[10] = {1,3,5,7};
    int size = 4, index = 2;

    display(arr, size);

    del(arr,size,index);

;
    printf("\n");

    display(arr,size-1);


}