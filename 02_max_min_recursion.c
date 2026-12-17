/* Q2. Find Maximum and Minimum Elements using Recursion */
#include <stdio.h>

int findMax(int arr[], int n) {
    if (n == 1) {
        return arr[0];
    }
    int maxRest = findMax(arr, n - 1);
    return (arr[n - 1] > maxRest) ? arr[n - 1] : maxRest;
}

int findMin(int arr[], int n) {
    if (n == 1) {
        return arr[0];
    }
    int minRest = findMin(arr, n - 1);
    return (arr[n - 1] < minRest) ? arr[n - 1] : minRest;
}

int main(void) {
    int arr[] = {12, 45, 7, 89, 23, 4, 56};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Maximum element: %d\n", findMax(arr, n));
    printf("Minimum element: %d\n", findMin(arr, n));
    return 0;
}

/*
Algorithm (Max and Min using Recursion):
1. Base Case: If array size n == 1, return arr[0] as both max and min.
2. Recursive Step for Max: maxRest = findMax(arr, n - 1); return max(arr[n - 1], maxRest).
3. Recursive Step for Min: minRest = findMin(arr, n - 1); return min(arr[n - 1], minRest).
4. Display the maximum and minimum values.
Time Complexity: O(n), Space Complexity: O(n) recursion stack.

Diagram (Recursive Call Stack for [12, 45, 7, 89]):
  findMax([12,45,7,89], 4) -> max(89, 45) = 89
    |-- findMax([12,45,7], 3) -> max(7, 45) = 45
          |-- findMax([12,45], 2) -> max(45, 12) = 45
                |-- findMax([12], 1) -> 12 (Base Case)

Sample Output:
Array elements: 12 45 7 89 23 4 56 
Maximum element: 89
Minimum element: 4
*/
