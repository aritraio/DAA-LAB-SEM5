/* Q13. Selection Sort */
#include <stdio.h>

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            int temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
        }
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    selectionSort(arr, n);

    printf("Sorted array:   ");
    printArray(arr, n);
    return 0;
}

/*
Algorithm (Selection Sort):
1. For i = 0 to n - 2:
   a. Assume minIdx = i.
   b. Scan unsorted subarray j = i + 1 to n - 1 to find the smallest element;
      if arr[j] < arr[minIdx], update minIdx = j.
   c. Swap arr[i] with arr[minIdx].
Time Complexity: O(n^2) in all cases, Space Complexity: O(1) in-place.

Diagram (Pass-by-Pass Minimum Selection):
  Initial: [ 64 | 25  12  22  11 ]   min = 11 -> swap(64, 11)
  Pass 1:  [ 11 | 25  12  22  64 ]   min = 12 -> swap(25, 12)
  Pass 2:  [ 11   12 | 25  22  64 ]  min = 22 -> swap(25, 22)
  Pass 3:  [ 11   12   22 | 25  64 ] min = 25 -> already in place
  Sorted:  [ 11   12   22   25  64 ]

Sample Output:
Original array: 64 25 12 22 11 
Sorted array:   11 12 22 25 64 
*/
