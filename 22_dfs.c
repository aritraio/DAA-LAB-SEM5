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
Algorithm (Depth First Search - DFS):
1. Create a visited[] array initialized to 0.
2. Call dfsUtil(graph, start, visited):
   a. Mark visited[u] = 1 and print vertex u.
   b. For each vertex v = 0 to V - 1:
      If graph[u][v] == 1 and !visited[v], recursively call dfsUtil(graph, v, visited).
Time Complexity: O(V^2) for Adjacency Matrix (O(V + E) for Adjacency List).
Space Complexity: O(V) recursion stack.

Diagram (Graph & Depth-First Path from 0):
       (0)
      /   \              Traversal Path:
    (1)   (2)            0 -> 1 -> 3 (backtrack to 1)
    / \   /                   -> 4 -> 2 (already reachable, or via 4)
  (3) (4)-+              DFS Order: 0 -> 1 -> 3 -> 4 -> 2

Sample Output:
DFS Traversal starting from vertex 0: 0 1 3 4 2 
*/
