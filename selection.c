#include <stdio.h>

int main(){

    int arr[] = {9,5,7,6,4,0,2,3,8,1};
    int length = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < length ; i++){
        int min = i;//we assume index 0 is the min arr[0] = 9 
        for(int j = i + 1; j < length; j++){
            if(arr[j] < arr[min]){//true
                min = j;//min will point to the j position which is the new min therefore arr[1] = 5
            }
        }
        if(min != i){
            int temp = arr[min];//we store first the value that we found as new min which is arr[1] = 5
            arr[min] = arr[i];//arr[i] which is arr[0] = 9, we will overwrite arr[i] to arr[min] so that arr[min] will be the new place of the larger number which is 9
            arr[i] = temp;//we will store our temp variable which is 9 at arr[i] -> arr[0]
        }
    }

    for(int i = 0; i <length ; i++){
        printf("a[%d] = %d\n", i, arr[i]);
         
    }

    return 0;
}