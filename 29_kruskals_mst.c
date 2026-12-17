/* Q29. Kruskal's Minimum Spanning Tree Algorithm */
#include <stdio.h>

#define V 4
#define E 5

struct Edge {
    int src, dest, weight;
};

int findParent(int parent[], int i) {
    while (parent[i] != i) {
        i = parent[i];
    }
    return i;
}

void unionSets(int parent[], int x, int y) {
    int rootX = findParent(parent, x);
    int rootY = findParent(parent, y);
    parent[rootX] = rootY;
}

void kruskalMST(struct Edge edges[]) {
    for (int i = 0; i < E - 1; i++) {
        for (int j = i + 1; j < E; j++) {
            if (edges[j].weight < edges[i].weight) {
                struct Edge temp = edges[i];
                edges[i] = edges[j];
                edges[j] = temp;
            }
        }
    }

    int parent[V];
    for (int i = 0; i < V; i++) {
        parent[i] = i;
    }

    int totalCost = 0;
    int edgeCount = 0;

    printf("Edge   Weight\n");
    for (int i = 0; i < E && edgeCount < V - 1; i++) {
        int uRoot = findParent(parent, edges[i].src);
        int vRoot = findParent(parent, edges[i].dest);

        if (uRoot != vRoot) {
            printf("%d - %d    %d\n", edges[i].src, edges[i].dest, edges[i].weight);
            totalCost += edges[i].weight;
            unionSets(parent, uRoot, vRoot);
            edgeCount++;
        }
    }
    printf("Total Minimum Spanning Tree Cost = %d\n", totalCost);
}

int main(void) {
    struct Edge edges[E] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    kruskalMST(edges);
    return 0;
}

/*
Algorithm (Kruskal's Minimum Spanning Tree - Greedy + Disjoint Set):
1. Sort all E edges in ascending order of weight.
2. Initialize Disjoint Set: parent[i] = i for every vertex i = 0..V-1.
3. For each edge (u, v, w) in sorted order (until V - 1 edges are picked):
   a. Find roots: uRoot = findParent(u), vRoot = findParent(v).
   b. If uRoot != vRoot (no cycle formed):
      include edge (u, v) in MST, add weight w, and call unionSets(uRoot, vRoot).
Time Complexity: O(E log E), Space Complexity: O(V).

Diagram (Sorted Edge Selection):
  Sorted Edges: (2-3:4), (0-3:5), (0-2:6), (0-1:10), (1-3:15)

     (0)---10---(1)         Step 1: Add (2-3, w=4)
      | \                   Step 2: Add (0-3, w=5)
      5  \6                 Step 3: Skip (0-2, w=6) -> forms cycle 0-3-2-0!
      |   \                 Step 4: Add (0-1, w=10) -> 3 edges = V-1, Done!
     (3)-4-(2)              Total Cost = 4 + 5 + 10 = 19

Sample Output:
Edge   Weight
2 - 3    4
0 - 3    5
0 - 1    10
Total Minimum Spanning Tree Cost = 19
*/
