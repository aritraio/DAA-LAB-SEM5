/* Q22. Depth First Search (DFS) */
#include <stdio.h>

#define V 5

void dfsUtil(int graph[V][V], int u, int visited[V]) {
    visited[u] = 1;
    printf("%d ", u);

    for (int v = 0; v < V; v++) {
        if (graph[u][v] && !visited[v]) {
            dfsUtil(graph, v, visited);
        }
    }
}

int main(void) {
    int graph[V][V] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 0},
        {0, 1, 1, 0, 0}
    };
    int visited[V] = {0};
    int start = 0;

    printf("DFS Traversal starting from vertex %d: ", start);
    dfsUtil(graph, start, visited);
    printf("\n");
    return 0;
}

/*
Sample Output:
DFS Traversal starting from vertex 0: 0 1 3 4 2 
*/
