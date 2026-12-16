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
Sample Output:
Array elements: 12 45 7 89 23 4 56 
Maximum element: 89
Minimum element: 4
*/
