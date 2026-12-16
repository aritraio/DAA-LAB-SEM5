/* Q20. N-Queens Problem using Backtracking */
#include <stdio.h>

#define N 4

void printBoard(int board[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%c ", board[i][j] ? 'Q' : '.');
        }
        printf("\n");
    }
    printf("\n");
}

int isSafe(int board[N][N], int row, int col) {
    for (int i = 0; i < col; i++) {
        if (board[row][i]) return 0;
    }
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j]) return 0;
    }
    for (int i = row, j = col; i < N && j >= 0; i++, j--) {
        if (board[i][j]) return 0;
    }
    return 1;
}

int solveNQueens(int board[N][N], int col) {
    if (col >= N) {
        return 1;
    }
    for (int row = 0; row < N; row++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;
            if (solveNQueens(board, col + 1)) {
                return 1;
            }
            board[row][col] = 0;
        }
    }
    return 0;
}

int main(void) {
    int board[N][N] = {0};

    printf("N-Queens Solution for N = %d:\n", N);
    if (solveNQueens(board, 0)) {
        printBoard(board);
    } else {
        printf("No solution exists.\n");
    }
    return 0;
}

/*
Sample Output:
N-Queens Solution for N = 4:
. . Q . 
Q . . . 
. . . Q 
. Q . . 
*/
