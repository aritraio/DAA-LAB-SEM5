/* Q18. 0/1 Knapsack Problem using Dynamic Programming */
#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int main(void) {
    int weights[] = {1, 3, 4, 5};
    int values[] = {1, 4, 5, 7};
    int n = sizeof(weights) / sizeof(weights[0]);
    int capacity = 7;

    int dp[n + 1][capacity + 1];

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= capacity; w++) {
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            } else if (weights[i - 1] <= w) {
                dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], dp[i - 1][w]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    printf("Items (weight, value): ");
    for (int i = 0; i < n; i++) {
        printf("(%d, %d) ", weights[i], values[i]);
    }
    printf("\nKnapsack Capacity: %d\n", capacity);
    printf("Maximum Value = %d\n", dp[n][capacity]);
    return 0;
}

/*
Algorithm (0/1 Knapsack - Dynamic Programming):
1. Create a 2D table dp[n + 1][capacity + 1].
2. Base Case: dp[i][0] = 0 and dp[0][w] = 0 for all i, w.
3. For each item i = 1..n and capacity w = 1..capacity:
   - If weights[i - 1] <= w:
       dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], dp[i - 1][w])
   - Else:
       dp[i][w] = dp[i - 1][w]
4. Return dp[n][capacity].
Time Complexity: O(n * W), Space Complexity: O(n * W).

Diagram (DP Table for Weights=[1,3,4,5], Values=[1,4,5,7], Capacity=7):
  i \ w |  0   1   2   3   4   5   6   7
  ------+-------------------------------
    0   |  0   0   0   0   0   0   0   0
    1   |  0   1   1   1   1   1   1   1
    2   |  0   1   1   4   5   5   5   5
    3   |  0   1   1   4   5   6   6   9
    4   |  0   1   1   4   5   7   8   9  <-- Answer = 9

Sample Output:
Items (weight, value): (1, 1) (3, 4) (4, 5) (5, 7) 
Knapsack Capacity: 7
Maximum Value = 9
*/
