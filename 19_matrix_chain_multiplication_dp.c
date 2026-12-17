/* Q19. Matrix Chain Multiplication using Dynamic Programming */
#include <stdio.h>
#include <limits.h>

int matrixChainOrder(int dims[], int n) {
    int m[n][n];

    for (int i = 1; i < n; i++) {
        m[i][i] = 0;
    }

    for (int len = 2; len < n; len++) {
        for (int i = 1; i < n - len + 1; i++) {
            int j = i + len - 1;
            m[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int cost = m[i][k] + m[k + 1][j] + dims[i - 1] * dims[k] * dims[j];
                if (cost < m[i][j]) {
                    m[i][j] = cost;
                }
            }
        }
    }
    return m[1][n - 1];
}

int main(void) {
    int dims[] = {10, 30, 5, 60};
    int n = sizeof(dims) / sizeof(dims[0]);

    printf("Matrix dimensions: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", dims[i]);
    }
    printf("\nMinimum number of multiplications = %d\n", matrixChainOrder(dims, n));
    return 0;
}

/*
Algorithm (Matrix Chain Multiplication - Dynamic Programming):
1. Given dimension array dims[] of length n (for n - 1 matrices).
2. Create table m[n][n]; set m[i][i] = 0 for all single matrices (chain length 1).
3. For chain length len = 2 to n - 1:
   For i = 1 to n - len:
     j = i + len - 1, m[i][j] = INFINITY
     For split k = i to j - 1:
       cost = m[i][k] + m[k + 1][j] + dims[i - 1] * dims[k] * dims[j]
       if cost < m[i][j], m[i][j] = cost.
4. Minimum multiplications = m[1][n - 1].
Time Complexity: O(n^3), Space Complexity: O(n^2).

Diagram (Parenthesization & DP Cost Table for dims = [10, 30, 5, 60]):
  Matrices: A1(10x30), A2(30x5), A3(5x60)

  m[i][j] Table:            Optimal Parenthesization:
     j=1    2     3               ((A1 x A2) x A3)
  i=1  0  1500  4500        A1xA2 = 10*30*5 = 1500 (gives 10x5)
  i=2  -    0   9000        (10x5)xA3 = 10*5*60 = 3000 -> Total = 4500
  i=3  -    -     0

Sample Output:
Matrix dimensions: 10 30 5 60 
Minimum number of multiplications = 4500
*/
