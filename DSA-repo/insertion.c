#include <stdio.h>
#include <stdlib.h>



void display(int arr[], int size){

    for (int i = 0; i<size; i++){

        printf("%d\t", arr[i]);
    }
}

int insert(int arr[], int size, int index, int element){

    if (index >= size){
        return -1;
    }

    for (int i = size - 1; i >= index; i--){

        arr[i + 1] = arr[i];
    }
        arr[index] = element;
        return 1;

     
}

  int main (){

    int arr[100] = {1,3,5,7,9,12};
    int element = 22, index = 5, size = 6;
    display(arr, size);

    // insert(arr, size, index, element);



    printf("\n");

       size += 1;

       if (insert(arr, size, index, element) == 1){

        display(arr, size);
       
       } else{
        printf(" inserting is not done");
       }

    
  }