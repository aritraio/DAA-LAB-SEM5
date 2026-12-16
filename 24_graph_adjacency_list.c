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
Sample Output:
Adjacency List (4 vertices):
Vertex 0: -> 2 -> 1
Vertex 1: -> 2 -> 0
Vertex 2: -> 3 -> 1 -> 0
Vertex 3: -> 2
*/
