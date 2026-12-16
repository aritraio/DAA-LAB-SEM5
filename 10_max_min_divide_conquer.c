/* Q10. Find Maximum and Minimum using Divide and Conquer */
#include <stdio.h>

struct Pair {
    int min;
    int max;
};

struct Pair findMinMax(int arr[], int low, int high) {
    struct Pair res, left, right;

    if (low == high) {
        res.min = arr[low];
        res.max = arr[low];
        return res;
    }

    if (high == low + 1) {
        if (arr[low] < arr[high]) {
            res.min = arr[low];
            res.max = arr[high];
        } else {
            res.min = arr[high];
            res.max = arr[low];
        }
        return res;
    }

    int mid = (low + high) / 2;
    left = findMinMax(arr, low, mid);
    right = findMinMax(arr, mid + 1, high);

    res.min = (left.min < right.min) ? left.min : right.min;
    res.max = (left.max > right.max) ? left.max : right.max;
    return res;
}

int main(void) {
    int arr[] = {22, 14, 8, 17, 35, 3, 41, 19};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array elements: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    struct Pair ans = findMinMax(arr, 0, n - 1);
    printf("Minimum element: %d\n", ans.min);
    printf("Maximum element: %d\n", ans.max);
    return 0;
}

/*
Sample Output:
Array elements: 22 14 8 17 35 3 41 19 
Minimum element: 3
Maximum element: 41
*/
