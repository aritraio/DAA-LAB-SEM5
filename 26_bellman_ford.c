/* Q26. Bellman-Ford Algorithm */
#include <stdio.h>
#include <limits.h>

#define V 5
#define E 8

struct Edge {
    int src, dest, weight;
};

void bellmanFord(struct Edge edges[], int src) {
    int dist[V];
    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
    }
    dist[src] = 0;

    for (int i = 1; i <= V - 1; i++) {
        for (int j = 0; j < E; j++) {
            int u = edges[j].src;
            int v = edges[j].dest;
            int w = edges[j].weight;
            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    for (int j = 0; j < E; j++) {
        int u = edges[j].src;
        int v = edges[j].dest;
        int w = edges[j].weight;
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            printf("Graph contains negative weight cycle.\n");
            return;
        }
    }

    printf("Vertex   Distance from Source %d\n", src);
    for (int i = 0; i < V; i++) {
        printf("  %d\t\t%d\n", i, dist[i]);
    }
}

int main(void) {
    struct Edge edges[E] = {
        {0, 1, -1},
        {0, 2, 4},
        {1, 2, 3},
        {1, 3, 2},
        {1, 4, 2},
        {3, 2, 5},
        {3, 1, 1},
        {4, 3, -3}
    };

    bellmanFord(edges, 0);
    return 0;
}

/*
Algorithm (Bellman-Ford Shortest Path - Dynamic Programming):
1. Initialize dist[] = INF for all vertices, dist[src] = 0.
2. Repeat V - 1 times:
   For each directed edge (u, v) with weight w:
     if dist[u] != INF and dist[u] + w < dist[v],
       dist[v] = dist[u] + w.
3. Negative Cycle Check: loop once more over all E edges;
   if dist[u] + w < dist[v] for any edge, report negative-weight cycle.
Time Complexity: O(V * E), Space Complexity: O(V).

Diagram (Weighted Graph with Negative Edges):
        -1         2
   (0)----->(1)------->(4)     Distances from 0 after V-1 relaxations:
    |      / | \       /       dist[0] = 0
  4 |    3/  |2 \1   /-3       dist[1] = -1  (0 -> 1)
    v    v   v   v  v          dist[2] =  2  (0 -> 1 -> 2)
   (2)<-----(3)<----+          dist[3] = -2  (0 -> 1 -> 4 -> 3)
        5                      dist[4] =  1  (0 -> 1 -> 4)

Sample Output:
Vertex   Distance from Source 0
  0		0
  1		-1
  2		2
  3		-2
  4		1
*/
