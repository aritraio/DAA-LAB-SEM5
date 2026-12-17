/* Q25. Dijkstra's Shortest Path Algorithm */
#include <stdio.h>
#include <limits.h>

#define V 5

int minDistance(int dist[], int visited[]) {
    int min = INT_MAX, minIndex = -1;
    for (int v = 0; v < V; v++) {
        if (!visited[v] && dist[v] <= min) {
            min = dist[v];
            minIndex = v;
        }
    }
    return minIndex;
}

void dijkstra(int graph[V][V], int src) {
    int dist[V];
    int visited[V];

    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = 0;
    }
    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited);
        visited[u] = 1;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("Vertex   Distance from Source %d\n", src);
    for (int i = 0; i < V; i++) {
        printf("  %d\t\t%d\n", i, dist[i]);
    }
}

int main(void) {
    int graph[V][V] = {
        {0, 10, 0, 5, 0},
        {0, 0, 1, 2, 0},
        {0, 0, 0, 0, 4},
        {0, 3, 9, 0, 2},
        {7, 0, 6, 0, 0}
    };

    dijkstra(graph, 0);
    return 0;
}

/*
Algorithm (Dijkstra's Shortest Path - Greedy):
1. Initialize dist[] = INF for all vertices, dist[src] = 0, visited[] = 0.
2. Repeat V - 1 times:
   a. Pick unvisited vertex u with minimum dist[u].
   b. Mark visited[u] = 1.
   c. Relax neighbors: for each unvisited vertex v with edge (u, v):
      if dist[u] + graph[u][v] < dist[v], set dist[v] = dist[u] + graph[u][v].
3. Print dist[] for all vertices. (Requires non-negative edge weights.)
Time Complexity: O(V^2) with Matrix (O((V + E) log V) with Min-Heap).

Diagram (Weighted Directed Graph & Shortest Distances from 0):
         10         1
    (0)----->(1)------->(2)       Final dist[] from 0:
     |      ^ |          |        0 -> 0 (dist = 0)
   5 |    3/  |2       4 |        0 -> 3 (dist = 5)
     v    /   v          v        0 -> 3 -> 4 (dist = 7)
    (3)----->(4)-------->+        0 -> 3 -> 1 (dist = 8)
         2                        0 -> 3 -> 1 -> 2 (dist = 9)

Sample Output:
Vertex   Distance from Source 0
  0		0
  1		8
  2		9
  3		5
  4		7
*/
