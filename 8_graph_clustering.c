// File: 8_graph_clustering.c
#include <stdio.h>

// Adjacency matrix representing the graph
int adj[5][5] = {
    {0, 1, 0, 0, 0}, 
    {1, 0, 0, 0, 0}, 
    {0, 0, 0, 1, 1}, 
    {0, 0, 1, 0, 1}, 
    {0, 0, 1, 1, 0}
};

// Array to keep track of visited vertices
int visited[5] = {0};

/**
 * @brief Uses DFS to find all vertices in a connected component (cluster).
 */
void findCluster(int v) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < 5; i++) {
        if (adj[v][i] && !visited[i]) {
            findCluster(i);
        }
    }
}

int main() {
    printf("Graph Clustering (Connected Components):\n");
    
    // Iterate through all vertices to find all clusters
    for (int i = 0; i < 5; i++) {
        if (!visited[i]) {
            printf("Cluster: ");
            findCluster(i);
            printf("\n");
        }
    }
    
    return 0;
}
