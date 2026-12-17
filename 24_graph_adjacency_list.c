/* Q24. Graph Representation using Adjacency List */
#include <stdio.h>
#include <stdlib.h>

#define V 4

struct Node {
    int vertex;
    struct Node *next;
};

struct Node *createNode(int v) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

void addEdge(struct Node *adjList[], int u, int v) {
    struct Node *nodeV = createNode(v);
    nodeV->next = adjList[u];
    adjList[u] = nodeV;

    struct Node *nodeU = createNode(u);
    nodeU->next = adjList[v];
    adjList[v] = nodeU;
}

void printGraph(struct Node *adjList[]) {
    printf("Adjacency List (%d vertices):\n", V);
    for (int i = 0; i < V; i++) {
        printf("Vertex %d:", i);
        struct Node *temp = adjList[i];
        while (temp != NULL) {
            printf(" -> %d", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
}

void freeGraph(struct Node *adjList[]) {
    for (int i = 0; i < V; i++) {
        struct Node *curr = adjList[i];
        while (curr != NULL) {
            struct Node *next = curr->next;
            free(curr);
            curr = next;
        }
    }
}

int main(void) {
    struct Node *adjList[V] = {NULL};

    addEdge(adjList, 0, 1);
    addEdge(adjList, 0, 2);
    addEdge(adjList, 1, 2);
    addEdge(adjList, 2, 3);

    printGraph(adjList);
    freeGraph(adjList);
    return 0;
}

/*
Algorithm (Graph Representation using Adjacency List):
1. Create an array of V linked-list head pointers adjList[V], initialized to NULL.
2. For each undirected edge (u, v):
   a. Allocate a node for v and insert it at the head of adjList[u].
   b. Allocate a node for u and insert it at the head of adjList[v].
3. Traverse each vertex's linked list to display neighbors, and free memory at end.
Space Complexity: O(V + E).

Diagram (Undirected Graph & Linked Lists):
     (0)---(1)         0 | -> [2] -> [1] -> NULL
      |    /           1 | -> [2] -> [0] -> NULL
     (2)--/            2 | -> [3] -> [1] -> [0] -> NULL
      |                3 | -> [2] -> NULL
     (3)

Sample Output:
Adjacency List (4 vertices):
Vertex 0: -> 2 -> 1
Vertex 1: -> 2 -> 0
Vertex 2: -> 3 -> 1 -> 0
Vertex 3: -> 2
*/
