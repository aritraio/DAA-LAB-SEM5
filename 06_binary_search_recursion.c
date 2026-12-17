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
Algorithm (Binary Search using Recursion):
1. Ensure the array is sorted. Start with low = 0 and high = n - 1.
2. Base Case: If low > high, return -1 (not found).
3. Compute mid = low + (high - low) / 2.
4. If arr[mid] == key, return mid.
5. If key < arr[mid], search left half: binarySearch(arr, low, mid - 1, key).
6. Else search right half: binarySearch(arr, mid + 1, high, key).
Time Complexity: Best O(1), Average/Worst O(log n), Space Complexity: O(log n).

Diagram (Search Space Halving for Key = 36):
  Step 1: [ 5  12  18  24  36  49  60 ]   low=0, high=6, mid=3 (24 < 36 -> go right)
                       ^
  Step 2:             [36  49  60]        low=4, high=6, mid=5 (49 > 36 -> go left)
                           ^
  Step 3:             [36]                low=4, high=4, mid=4 (36 == 36 -> Found!)
                       ^

Sample Output:
Sorted Array: 5 12 18 24 36 49 60 
Key to search: 36
Element 36 found at index 4 (position 5)
*/
