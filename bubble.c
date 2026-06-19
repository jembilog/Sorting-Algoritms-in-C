#include <stdio.h>
//bubble sort
int main(){ 

    int arr[] = {3,4,6,7,8,2,13,56,89,12,57,1,24};
    int length = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ; i < length - 1; i++){//how many times we going to access the array
        for(int j = 0 ; j < length - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }

        }
    }

    for(int i = 0 ; i < length ; i++){
        printf("a[%d] = %d\n", i , arr[i]);
    }
    return 0;
}