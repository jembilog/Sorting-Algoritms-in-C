#include <stdio.h>

int partition(int arr[], int low, int high) {

    // Choose last element as pivot
    int pivot = arr[high];

    // Index of smaller element
    int i = low - 1;

    // Compare every element with pivot
    for(int j = low; j < high; j++) {

        // If current element is smaller than pivot
        if(arr[j] < pivot) {

            i++;

            // Swap arr[i] and arr[j]
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Place pivot in its correct position
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    // Return pivot index
    return i + 1;
}

void quickSort(int arr[], int low, int high) {

    if(low < high) {

        // Get pivot position
        int pi = partition(arr, low, high);

        // Sort left side of pivot
        quickSort(arr, low, pi - 1);

        // Sort right side of pivot
        quickSort(arr, pi + 1, high);
    }
}

int main() {

    int arr[] = {38, 27, 43, 3, 9, 82, 10};

    int size = sizeof(arr) / sizeof(arr[0]);

    quickSort(arr, 0, size - 1);

    printf("Sorted Array:\n");

    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}