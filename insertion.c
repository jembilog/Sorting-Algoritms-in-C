#include <stdio.h>

int main(){

    int arr[] = {5,4,10,1,6,2};
    int n = sizeof(arr) / sizeof(arr[0]);   
    int temp;
    for(int i = 1; i < n ; i++){
        temp = arr[i];//since i = 1 -> arr[1] = 4
        int j = i - 1;//since  i = 1 -> j = 0, j points arr[0] = 5

        while (j >= 0 && arr[j] > temp)
        //while(0 >= 0 && 5 > 4) -> true
        {
            arr[j + 1] = arr[j];//shift element to the right
            //arr[1] = arr[0] -> arr[1] = 4
            //[5,?,4,6,1,3]
            j--;//move left -> j = -1 
            //then while loop will check again:
            //while(-1 >= 0) -> false then exit the loop
        }
        arr[j + 1] = temp;//insert temp
        //arr[j + 1] = temp
        //j = - 1
        //arr[0] = 4
        
    }
    return 0;
}