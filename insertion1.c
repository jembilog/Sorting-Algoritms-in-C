#include <stdio.h>

int main(){

    int arr[] = {5,2,1,4,7,8,31,27,45,22,57};
    int length = sizeof(arr)/ sizeof(arr[0]);
    int temp;

    for(int i = 1 ; i < length; i++){
        temp = arr[i];
        int j = i - 1;

        while ( j >= 0 && arr[j+1] > temp)
        {
            arr[j + 1] = arr[i];
            j--;
        }
        arr[j + 1] = temp;
        

    }
    return 0;
}