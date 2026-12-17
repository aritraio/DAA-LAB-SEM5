/* Q9. Heap Sort */
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }
    for (int i = n - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    heapSort(arr, n);

    printf("Sorted array:   ");
    printArray(arr, n);
    return 0;
}

/*
Algorithm (Heap Sort):
1. Build Max-Heap: For i = n/2 - 1 down to 0, call heapify(arr, n, i).
2. Extract Max repeatedly: For i = n - 1 down to 1:
   a. Swap root arr[0] (largest) with arr[i].
   b. Reduce heap size to i and call heapify(arr, i, 0) to restore max-heap.
Time Complexity: O(n log n) in all cases, Space Complexity: O(1) in-place.

Diagram (Max-Heap Tree & Extract Max):
  Array: [12, 11, 13, 5, 6, 7]  --->  Build Max-Heap: [13, 11, 12, 5, 6, 7]

             (13)                              (12)
            /    \       swap 13 & 7          /    \
         (11)    (12)   -------------->    (11)    (7)
         /  \    /      & heapify(0)       /  \
       (5) (6) (7)                       (5)  (6)     [13] sorted at end

Sample Output:
Original array: 12 11 13 5 6 7 
Sorted array:   5 6 7 11 12 13 
*/
