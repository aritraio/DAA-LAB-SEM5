/* Q6. Binary Search using Recursion */
#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key) {
    if (low > high) {
        return -1;
    }
    int mid = low + (high - low) / 2;
    if (arr[mid] == key) {
        return mid;
    }
    if (key < arr[mid]) {
        return binarySearch(arr, low, mid - 1, key);
    }
    return binarySearch(arr, mid + 1, high, key);
}

int main(void) {
    int arr[] = {5, 12, 18, 24, 36, 49, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 36;

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nKey to search: %d\n", key);

    int idx = binarySearch(arr, 0, n - 1, key);
    if (idx != -1) {
        printf("Element %d found at index %d (position %d)\n", key, idx, idx + 1);
    } else {
        printf("Element %d not found\n", key);
    }
    return 0;
}

/*
Sample Output:
Sorted Array: 5 12 18 24 36 49 60 
Key to search: 36
Element 36 found at index 4 (position 5)
*/
