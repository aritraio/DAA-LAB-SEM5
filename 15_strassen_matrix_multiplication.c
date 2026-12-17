/* Q15. Strassen's Matrix Multiplication Algorithm */
#include <stdio.h>

#define N 4

void addMatrix(int n, int A[N][N], int B[N][N], int C[N][N]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] + B[i][j];
}

void subMatrix(int n, int A[N][N], int B[N][N], int C[N][N]) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] - B[i][j];
}

void strassen(int n, int A[N][N], int B[N][N], int C[N][N]) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int half = n / 2;
    int A11[N][N] = {0}, A12[N][N] = {0}, A21[N][N] = {0}, A22[N][N] = {0};
    int B11[N][N] = {0}, B12[N][N] = {0}, B21[N][N] = {0}, B22[N][N] = {0};
    int M1[N][N] = {0}, M2[N][N] = {0}, M3[N][N] = {0}, M4[N][N] = {0};
    int M5[N][N] = {0}, M6[N][N] = {0}, M7[N][N] = {0};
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

    addMatrix(half, A11, A22, T1);
    addMatrix(half, B11, B22, T2);
    strassen(half, T1, T2, M1); // M1 = (A11 + A22)(B11 + B22)

    addMatrix(half, A21, A22, T1);
    strassen(half, T1, B11, M2); // M2 = (A21 + A22)B11

    subMatrix(half, B12, B22, T2);
    strassen(half, A11, T2, M3); // M3 = A11(B12 - B22)

    subMatrix(half, B21, B11, T2);
    strassen(half, A22, T2, M4); // M4 = A22(B21 - B11)

    addMatrix(half, A11, A12, T1);
    strassen(half, T1, B22, M5); // M5 = (A11 + A12)B22

    subMatrix(half, A21, A11, T1);
    addMatrix(half, B11, B12, T2);
    strassen(half, T1, T2, M6); // M6 = (A21 - A11)(B11 + B12)

    subMatrix(half, A12, A22, T1);
    addMatrix(half, B21, B22, T2);
    strassen(half, T1, T2, M7); // M7 = (A12 - A22)(B21 + B22)

    int C11[N][N] = {0}, C12[N][N] = {0}, C21[N][N] = {0}, C22[N][N] = {0};

    addMatrix(half, M1, M4, T1);
    subMatrix(half, T1, M5, T2);
    addMatrix(half, T2, M7, C11); // C11 = M1 + M4 - M5 + M7

    addMatrix(half, M3, M5, C12); // C12 = M3 + M5
    addMatrix(half, M2, M4, C21); // C21 = M2 + M4

    subMatrix(half, M1, M2, T1);
    addMatrix(half, T1, M3, T2);
    addMatrix(half, T2, M6, C22); // C22 = M1 - M2 + M3 + M6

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

    strassen(N, A, B, C);

    printf("Matrix A:\n");
    printMatrix(A);
    printf("Matrix B:\n");
    printMatrix(B);
    printf("Strassen Product Matrix (A x B):\n");
    printMatrix(C);
    return 0;
}

/*
Algorithm (Strassen's Matrix Multiplication):
1. Base Case: If n == 1, C[0][0] = A[0][0] * B[0][0].
2. Divide A and B into (n/2 x n/2) quadrants: A11..A22 and B11..B22.
3. Compute 7 recursive products (reducing 8 multiplications to 7):
   M1 = (A11 + A22)(B11 + B22)
   M2 = (A21 + A22)B11
   M3 = A11(B12 - B22)
   M4 = A22(B21 - B11)
   M5 = (A11 + A12)B22
   M6 = (A21 - A11)(B11 + B12)
   M7 = (A12 - A22)(B21 + B22)
4. Combine into quadrants of C:
   C11 = M1 + M4 - M5 + M7,  C12 = M3 + M5
   C21 = M2 + M4,            C22 = M1 - M2 + M3 + M6
Recurrence: T(n) = 7T(n/2) + O(n^2) => Time Complexity: O(n^log2(7)) ~ O(n^2.81).

Diagram (Strassen's 7-Product Flow):
   [A11..A22] & [B11..B22]
             |
             v  (10 matrix add/sub)
      M1, M2, M3, M4, M5, M6, M7   (only 7 recursive multiplications)
             |
             v  (8 matrix add/sub)
       [ C11  C12 ]
       [ C21  C22 ]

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
Strassen Product Matrix (A x B):
  11   13    8    8 
  27   29   24   24 
  43   45   40   40 
  59   61   56   56 
*/
