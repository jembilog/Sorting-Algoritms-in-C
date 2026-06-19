#include <stdio.h>

void merge(int arr[], int left, int mid , int right);
void mergeSort(int arr[], int left, int right);
int main(){


    int arr[] = {3,5,0,3,5,6,2,1};
    int length = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0 , length - 1);

    for(int i = 0 ; i < length ; i ++){
        printf("%d ", arr[i]);
    }


    return 0;
}

void merge(int arr[], int left, int mid , int right){

    //calcualte size of left and right array
    int n1 = mid - left + 1  ; // n1 = index 3 - index 0 = 3+1  = 4 elements
    int n2 = right - mid; //index 8 - index 3 = 8 - 4 = 4 elements

    int L[n1];
    int  R[n2];

    for(int i = 0 ; i < n1 ; i++){
        L[i] = arr[left + i];
    }

    for(int j = 0 ; j < n2 ; j++){
        R[j] = arr[mid + 1 +j];
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2)
    {

        if(L[i] <= R[j]){
            arr[k] = L[i];
            i++;
        }else{
            arr[k] = R[j];
            j++;
        }

        k++;

    }

    while(i < n1){
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2){
        arr[k] = R[j];
        j++;
        k++;
    }
    
    
}


void mergeSort(int arr[], int left, int right){
    if(left < right){
        int mid = left + (right - left) / 2;//
        mergeSort(arr, left, mid);//left half
        mergeSort(arr, mid+ 1, right);//right half
        //left = 0
        //right = 7
        //mid= 3.5 / 4

        merge(arr, left, mid , right);
    }
}

