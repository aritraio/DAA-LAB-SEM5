/* Q8. Quick Sort */
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    printf("Sorted array:   ");
    printArray(arr, n);
    return 0;
}

/*
Algorithm (Quick Sort - Divide and Conquer):
1. If low < high:
   a. Partition arr[low..high] around a pivot (arr[high]) so elements <= pivot
      move left and elements > pivot move right; let pivot index be pi.
   b. Recursively sort left subarray: quickSort(arr, low, pi - 1).
   c. Recursively sort right subarray: quickSort(arr, pi + 1, high).
Time Complexity: Best/Avg O(n log n), Worst O(n^2), Space Complexity: O(log n).

Diagram (Partitioning around Pivot = 5):
  Initial:  [ 10,  7,  8,  9,  1,  5 ]   pivot = 5
                                   ^
  Scan:     [  1 | 7,  8,  9, 10,  5 ]   (1 <= 5 moved to front)
  Swap:     [  1 | 5 | 8,  9, 10,  7 ]   pivot placed at index 1
              /         \
         [ 1 ]     [ 8, 9, 10, 7 ]       recurse left & right

Sample Output:
Original array: 10 7 8 9 1 5 
Sorted array:   1 5 7 8 9 10 
*/
