/* Q11. Find All Pairs with a Given Sum (Brute Force) */
#include <stdio.h>

void findPairsWithSum(int arr[], int n, int target) {
    int found = 0;
    printf("Pairs with sum %d:\n", target);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                printf("(%d, %d)\n", arr[i], arr[j]);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("No pairs found.\n");
    }
}

int main(void) {
    int arr[] = {1, 5, 7, -1, 5, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 6;

    printf("Array elements: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    findPairsWithSum(arr, n, target);
    return 0;
}

/*
Algorithm (Find All Pairs with Given Sum - Brute Force):
1. Run outer loop i from 0 to n - 2.
2. Run inner loop j from i + 1 to n - 1.
3. Check if arr[i] + arr[j] == target; if true, print the pair (arr[i], arr[j]).
4. If no pairs match, print "No pairs found."
Time Complexity: O(n^2), Space Complexity: O(1).

Diagram (Nested Pair Checking for Target = 6):
  Array: [ 1,  5,  7, -1,  5,  3,  3 ]
           |   ^           ^
           +---+- 1+5=6    +- 1+5=6
                   |   ^
                   +---+- 7+(-1)=6     3+3=6

Sample Output:
Array elements: 1 5 7 -1 5 3 3 
Pairs with sum 6:
(1, 5)
(1, 5)
(7, -1)
(3, 3)
*/
