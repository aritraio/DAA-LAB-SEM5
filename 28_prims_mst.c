/* Q28. Prim's Minimum Spanning Tree Algorithm */
#include <stdio.h>
#include <limits.h>

#define V 5

int minKey(int key[], int mstSet[]) {
    int min = INT_MAX, minIndex = -1;
    for (int v = 0; v < V; v++) {
        if (!mstSet[v] && key[v] < min) {
            min = key[v];
            minIndex = v;
        }
    }
    return minIndex;
}

void primMST(int graph[V][V]) {
    int parent[V];
    int key[V];
    int mstSet[V];

    for (int i = 0; i < V; i++) {
        key[i] = INT_MAX;
        mstSet[i] = 0;
    }

    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < V - 1; count++) {
        int u = minKey(key, mstSet);
        mstSet[u] = 1;

        for (int v = 0; v < V; v++) {
            if (graph[u][v] && !mstSet[v] && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    int totalCost = 0;
    printf("Edge   Weight\n");
    for (int i = 1; i < V; i++) {
        printf("%d - %d    %d\n", parent[i], i, graph[i][parent[i]]);
        totalCost += graph[i][parent[i]];
    }
    printf("Total Minimum Spanning Tree Cost = %d\n", totalCost);
}

int main(void) {
    int graph[V][V] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    primMST(graph);
    return 0;
}

/*
Algorithm (Prim's Minimum Spanning Tree - Greedy):
1. Initialize key[] = INF for all vertices, mstSet[] = 0, key[0] = 0, parent[0] = -1.
2. Repeat V - 1 times:
   a. Pick vertex u not in mstSet with minimum key[u].
   b. Add u to mstSet (mstSet[u] = 1).
   c. For each adjacent vertex v not in mstSet:
      if graph[u][v] != 0 and graph[u][v] < key[v],
        set parent[v] = u and key[v] = graph[u][v].
3. Print edges (parent[i], i) for i = 1..V-1 and sum their weights.
Time Complexity: O(V^2) with Matrix (O(E log V) with Min-Heap).

Diagram (Graph & Prim's MST):
      2             3                 MST Selected Edges:
  (0)---(1)-------(2)                 (0)--(1) : weight 2
   |    / \       /                   (1)--(2) : weight 3
  6|  8/   \5   7/                    (1)--(4) : weight 5
   |  /     \   /                     (0)--(3) : weight 6
  (3)-------(4)                       Total MST Cost = 16
        9

Sample Output:
Edge   Weight
0 - 1    2
1 - 2    3
0 - 3    6
1 - 4    5
Total Minimum Spanning Tree Cost = 16
*/
