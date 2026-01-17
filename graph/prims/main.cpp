#include <stdio.h>
#include <limits.h>

#define V 3

// Function to find vertex with minimum key value not yet included in MST
int minKey(int key[], int mstSet[]) {
    int min = INT_MAX, minIndex;

    for (int i = 0; i < V; i++) {
        if (mstSet[i] == 0 && key[i] < min) {
            min = key[i];
            minIndex = i;
        }
    }

    return minIndex;
}

// Function to print the MST
void printMST(int parent[], int graph[V][V]) {
    printf("Edge \tWeight\n");
    for (int i = 1; i < V; i++) {
        printf("%d - %d \t%d\n", parent[i], i, graph[i][parent[i]]);
    }
}

// Prim's algorithm
void primMST(int graph[V][V]) {
    int parent[V];   // Stores MST
    int key[V];      // Minimum edge weight to reach vertex
    int mstSet[V];   // 1 if vertex included in MST

    // Initialize keys and mstSet
    for (int i = 0; i < V; i++) {
        key[i] = INT_MAX;
        mstSet[i] = 0;
    }

    key[0] = 0;      // Start from vertex 0
    parent[0] = -1;  // Root has no parent

    // Build MST
    for (int count = 0; count < V - 1; count++) {
        int u = minKey(key, mstSet);
        mstSet[u] = 1;

        for (int v = 0; v < V; v++) {
            if (graph[u][v] && mstSet[v] == 0 && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    // Print final MST
    printMST(parent, graph);
}

int main() {
    int graph[V][V] = {
        {0, 1, 5},
        {1, 0, 2},
        {5, 2, 0}
    };

    primMST(graph);

    return 0;
}
