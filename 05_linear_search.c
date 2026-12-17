/* Q5. Linear Search */
#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int arr[] = {10, 25, 30, 45, 50, 75};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 45;

    printf("Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nKey to search: %d\n", key);

    int idx = linearSearch(arr, n, key);
    if (idx != -1) {
        printf("Element %d found at index %d (position %d)\n", key, idx, idx + 1);
    } else {
        printf("Element %d not found\n", key);
    }
    return 0;
}

/*
Algorithm (Linear Search):
1. Start from index i = 0 of array arr[] of size n.
2. Compare arr[i] with key.
3. If arr[i] == key, return index i (element found).
4. Increment i and repeat until i < n.
5. If loop ends without a match, return -1 (not found).
Time Complexity: Best O(1), Average/Worst O(n), Space Complexity: O(1).

Diagram (Sequential Scan for Key = 45):
  Index:   0     1     2     3     4     5
  Array: [ 10 | 25 | 30 | 45 | 50 | 75 ]
           ^     ^     ^     ^
          !=45  !=45  !=45  ==45 (Found at index 3!)

Sample Output:
Array: 10 25 30 45 50 75 
Key to search: 45
Element 45 found at index 3 (position 4)
*/
