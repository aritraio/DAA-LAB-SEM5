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
Sample Output:
Matrix dimensions: 10 30 5 60 
Minimum number of multiplications = 4500
*/
