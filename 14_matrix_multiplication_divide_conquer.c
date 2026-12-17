/* Q14. Matrix Multiplication using Divide and Conquer */
#include <stdio.h>

#define N 4

void addMatrix(int n, int A[N][N], int B[N][N], int C[N][N]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void multiplyDC(int n, int A[N][N], int B[N][N], int C[N][N]) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int half = n / 2;
    int A11[N][N] = {0}, A12[N][N] = {0}, A21[N][N] = {0}, A22[N][N] = {0};
    int B11[N][N] = {0}, B12[N][N] = {0}, B21[N][N] = {0}, B22[N][N] = {0};
    int C11[N][N] = {0}, C12[N][N] = {0}, C21[N][N] = {0}, C22[N][N] = {0};
    int T1[N][N] = {0}, T2[N][N] = {0};

    for (int i = 0; i < half; i++) {
        for (int j = 0; j < half; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + half];
            A21[i][j] = A[i + half][j];
            A22[i][j] = A[i + half][j + half];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + half];
            B21[i][j] = B[i + half][j];
            B22[i][j] = B[i + half][j + half];
        }
    }

    multiplyDC(half, A11, B11, T1);
    multiplyDC(half, A12, B21, T2);
    addMatrix(half, T1, T2, C11);

    multiplyDC(half, A11, B12, T1);
    multiplyDC(half, A12, B22, T2);
    addMatrix(half, T1, T2, C12);

    multiplyDC(half, A21, B11, T1);
    multiplyDC(half, A22, B21, T2);
    addMatrix(half, T1, T2, C21);

    multiplyDC(half, A21, B12, T1);
    multiplyDC(half, A22, B22, T2);
    addMatrix(half, T1, T2, C22);

    for (int i = 0; i < half; i++) {
        for (int j = 0; j < half; j++) {
            C[i][j] = C11[i][j];
            C[i][j + half] = C12[i][j];
            C[i + half][j] = C21[i][j];
            C[i + half][j + half] = C22[i][j];
        }
    }
}

void printMatrix(int M[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d ", M[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int A[N][N] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    int B[N][N] = {
        {1, 0, 2, 1},
        {0, 1, 1, 2},
        {2, 1, 0, 1},
        {1, 2, 1, 0}
    };
    int C[N][N] = {0};

    multiplyDC(N, A, B, C);

    printf("Matrix A:\n");
    printMatrix(A);
    printf("Matrix B:\n");
    printMatrix(B);
    printf("Product Matrix (A x B):\n");
    printMatrix(C);
    return 0;
}

/*
Algorithm (Matrix Multiplication using Divide and Conquer):
1. Base Case: If n == 1, C[0][0] = A[0][0] * B[0][0].
2. Divide matrices A and B (size n x n) into four (n/2 x n/2) submatrices:
   A11, A12, A21, A22 and B11, B12, B21, B22.
3. Conquer using 8 recursive multiplications and 4 additions:
   C11 = A11*B11 + A12*B21
   C12 = A11*B12 + A12*B22
   C21 = A21*B11 + A22*B21
   C22 = A21*B12 + A22*B22
4. Combine C11, C12, C21, C22 into result matrix C.
Recurrence: T(n) = 8T(n/2) + O(n^2) => Time Complexity: O(n^3).

Diagram (4-Quadrant Block Partitioning):
  +-----+-----+     +-----+-----+     +-----------------+-----------------+
  | A11 | A12 |     | B11 | B12 |     | A11*B11+A12*B21 | A11*B12+A12*B22 |
  +-----+-----+  x  +-----+-----+  =  +-----------------+-----------------+
  | A21 | A22 |     | B21 | B22 |     | A21*B11+A22*B21 | A21*B12+A22*B22 |
  +-----+-----+     +-----+-----+     +-----------------+-----------------+

Sample Output:
Matrix A:
   1    2    3    4 
   5    6    7    8 
   9   10   11   12 
  13   14   15   16 
Matrix B:
   1    0    2    1 
   0    1    1    2 
   2    1    0    1 
   1    2    1    0 
Product Matrix (A x B):
  11   13    8    8 
  27   29   24   24 
  43   45   40   40 
  59   61   56   56 
*/
