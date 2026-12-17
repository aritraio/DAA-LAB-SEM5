/* Q7. Merge Sort */
#include <stdio.h>

void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int L[n1], R[n2];

    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    printArray(arr, n);

    mergeSort(arr, 0, n - 1);

    printf("Sorted array:   ");
    printArray(arr, n);
    return 0;
}

/*
Algorithm (Merge Sort - Divide and Conquer):
1. Base Case: If left >= right, the subarray has <= 1 element (already sorted).
2. Divide: Find mid = left + (right - left) / 2.
3. Conquer: Recursively sort left half mergeSort(arr, left, mid) and right half mergeSort(arr, mid + 1, right).
4. Combine: Merge the two sorted halves using temporary arrays L[] and R[].
Time Complexity: O(n log n) in all cases, Space Complexity: O(n).

Diagram (Divide & Merge Tree):
                [38, 27, 43, 3, 9, 82, 10]
                 /                      \
       [38, 27, 43, 3]              [9, 82, 10]        (Divide)
        /          \                  /       \
    [38, 27]     [43, 3]          [9, 82]    [10]
     /    \       /    \           /    \      |
   [38]  [27]   [43]   [3]       [9]   [82]  [10]
     \    /       \    /           \    /      |
    [27, 38]     [3, 43]          [9, 82]    [10]      (Merge)
        \          /                  \       /
      [3, 27, 38, 43]               [9, 10, 82]
                 \                      /
                [3, 9, 10, 27, 38, 43, 82]

Sample Output:
Original array: 38 27 43 3 9 82 10 
Sorted array:   3 9 10 27 38 43 82 
*/
