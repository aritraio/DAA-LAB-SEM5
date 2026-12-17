/* Q27. Floyd-Warshall Algorithm */
#include <stdio.h>

#define V 4
#define INF 99999

void floydWarshall(int graph[V][V]) {
    int dist[V][V];

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            dist[i][j] = graph[i][j];
        }
    }

    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    printf("All-Pairs Shortest Path Matrix:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF) {
                printf("  INF ");
            } else {
                printf("%5d ", dist[i][j]);
            }
        }
        printf("\n");
    }
}

int main(void) {
    int graph[V][V] = {
        {0,   5,   INF, 10},
        {INF, 0,   3,   INF},
        {INF, INF, 0,   1},
        {INF, INF, INF, 0}
    };

    floydWarshall(graph);
    return 0;
}

/*
Algorithm (Floyd-Warshall All-Pairs Shortest Path - DP):
1. Initialize dist[V][V] equal to the input weighted adjacency matrix.
2. For each intermediate vertex k = 0 to V - 1:
   For each source vertex i = 0 to V - 1:
     For each destination vertex j = 0 to V - 1:
       if dist[i][k] + dist[k][j] < dist[i][j],
         dist[i][j] = dist[i][k] + dist[k][j].
3. Print the final dist[][] matrix.
Time Complexity: O(V^3), Space Complexity: O(V^2).

Diagram (Path Relaxation via Intermediate Vertex k):
           5           3           1
     (0)------->(1)------->(2)------->(3)
      |                                ^
      +--------------- 10 -------------+

     Direct 0 -> 3 costs 10.
     Via k = 1, 2: 0 -> 1 -> 2 -> 3 costs 5 + 3 + 1 = 9 (Shorter!)

Sample Output:
All-Pairs Shortest Path Matrix:
    0     5     8     9 
  INF     0     3     4 
  INF   INF     0     1 
  INF   INF   INF     0 
*/
