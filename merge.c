#include <stdio.h>

void merge(int arr[], int left, int mid, int right) {

    // Example:
    // arr = {38, 27, 43, 3, 9, 82, 10}
    // left = 0
    // mid = 3
    // right = 6

    // Calculate size of left and right subarrays
    int n1 = mid - left + 1; // 3 - 0 + 1 = 4 elements
    int n2 = right - mid;    // 6 - 3 = 3 elements

    // Temporary arrays
    int L[n1];
    int R[n2];

    // Copy left half into L[]
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    // L = {38, 27, 43, 3}

    // Copy right half into R[]
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // R = {9, 82, 10}

    int i = 0;      // Current index of L[]
    int j = 0;      // Current index of R[]
    int k = left;   // Current index in original array

    // Compare elements from L and R
    // and place the smaller one into arr
    while (i < n1 && j < n2) {

        if (L[i] <= R[j]) {
            arr[k] = L[i]; // Copy from left array
            i++;
        } else {
            arr[k] = R[j]; // Copy from right array
            j++;
        }

        k++;
    }

    // If there are remaining elements in L[],
    // copy them into arr
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // If there are remaining elements in R[],
    // copy them into arr
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int left, int right) {

    // Continue splitting while more than one element exists
    if (left < right) {

        // Find middle index
        int mid = left + (right - left) / 2;

        // Example:
        // left = 0
        // right = 6
        // mid = 3

        // Sort left half

        mergeSort(arr, left, mid);

        // Sort right half
        mergeSort(arr, mid + 1, right);

        // Merge both sorted halves
        merge(arr, left, mid, right);
    }
}

int main() {

    int arr[] = {38, 27, 43, 3, 9, 82, 10};

    int size = sizeof(arr) / sizeof(arr[0]);

    // Start Merge Sort
    mergeSort(arr, 0, size - 1);

    printf("Sorted Array:\n");

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}