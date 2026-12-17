/* Q21. Breadth First Search (BFS) */
#include <stdio.h>

#define V 5

void bfs(int graph[V][V], int start) {
    int visited[V] = {0};
    int queue[V];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal starting from vertex %d: ", start);
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);

        for (int v = 0; v < V; v++) {
            if (graph[u][v] && !visited[v]) {
                visited[v] = 1;
                queue[rear++] = v;
            }
        }
    }
    printf("\n");
}

int main(void) {
    int graph[V][V] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 0},
        {0, 1, 1, 0, 0}
    };

    bfs(graph, 0);
    return 0;
}

/*
Algorithm (Breadth First Search - BFS):
1. Create a visited[] array (all 0) and an empty queue.
2. Mark start vertex as visited and enqueue it.
3. While queue is not empty:
   a. Dequeue vertex u and print/process u.
   b. For each neighbor v of u:
      If graph[u][v] == 1 and !visited[v], mark visited[v] = 1 and enqueue v.
Time Complexity: O(V^2) for Adjacency Matrix (O(V + E) for Adjacency List).
Space Complexity: O(V).

Diagram (Graph & Level-Order Traversal from 0):
       (0)               Level 0:  0
      /   \              Level 1:  1, 2
    (1)---(2) ...        Level 2:  3, 4
    / \   /
  (3) (4)-+              BFS Order: 0 -> 1 -> 2 -> 3 -> 4

Sample Output:
BFS Traversal starting from vertex 0: 0 1 2 3 4 
*/
