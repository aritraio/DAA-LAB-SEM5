/* Q23. Graph Representation using Adjacency Matrix */
#include <stdio.h>

#define V 4

void addEdge(int matrix[V][V], int u, int v) {
    matrix[u][v] = 1;
    matrix[v][u] = 1;
}

void printMatrix(int matrix[V][V]) {
    printf("Adjacency Matrix (%d vertices):\n", V);
    printf("   ");
    for (int i = 0; i < V; i++) printf("%d ", i);
    printf("\n");

    for (int i = 0; i < V; i++) {
        printf("%d: ", i);
        for (int j = 0; j < V; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int matrix[V][V] = {0};

    addEdge(matrix, 0, 1);
    addEdge(matrix, 0, 2);
    addEdge(matrix, 1, 2);
    addEdge(matrix, 2, 3);

    printMatrix(matrix);
    return 0;
}

/*
Sample Output:
Adjacency Matrix (4 vertices):
   0 1 2 3 
0: 0 1 1 0 
1: 1 0 1 0 
2: 1 1 0 1 
3: 0 0 1 0 
*/
