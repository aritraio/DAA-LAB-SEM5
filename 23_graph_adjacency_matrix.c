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
Algorithm (Graph Representation using Adjacency Matrix):
1. Create a V x V 2D matrix initialized to 0.
2. For each undirected edge (u, v), set matrix[u][v] = 1 and matrix[v][u] = 1.
   (For a weighted graph, store edge weight instead of 1.)
3. Print the V x V matrix row by row.
Space Complexity: O(V^2), Edge Lookup Time: O(1).

Diagram (Undirected Graph & Its Adjacency Matrix):
     (0)-------(1)            0  1  2  3
      |       /           0 [ 0  1  1  0 ]
      |      /            1 [ 1  0  1  0 ]
     (2)----/             2 [ 1  1  0  1 ]
      |                   3 [ 0  0  1  0 ]
     (3)

Sample Output:
Adjacency Matrix (4 vertices):
   0 1 2 3 
0: 0 1 1 0 
1: 1 0 1 0 
2: 1 1 0 1 
3: 0 0 1 0 
*/
