// File: 9_dfs_bfs.c
#include <stdio.h>

// Global variables for BFS queue and visited tracking
int q[20], front = 0, rear = -1, vis[20];
int a[20][20]; // Adjacency matrix

/**
 * @brief Breadth-First Search (BFS) implementation.
 */
void bfs(int v, int n) {
    // This is a simplified recursive BFS structure
    for(int i=0; i<n; i++) {
        if(a[v][i] && !vis[i]) {
            vis[i] = 1;
            q[++rear] = i;
        }
    }
    if(front <= rear) {
        int next_v = q[front++];
        printf("%d ", next_v);
        bfs(next_v, n);
    }
}

/**
 * @brief Depth-First Search (DFS) implementation.
 */
void dfs(int v, int n) {
    vis[v] = 1; 
    printf("%d ", v);
    for(int i=0; i<n; i++) {
        if(a[v][i] && !vis[i]) {
            dfs(i, n);
        }
    }
}

int main() {
    int n = 5; // Number of vertices
    
    // Initialize adjacency matrix (example graph)
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) a[i][j] = 0;
    a[0][1] = a[1][0] = 1;
    a[0][2] = a[2][0] = 1;
    a[1][3] = a[3][1] = 1;
    a[2][4] = a[4][2] = 1;

    printf("DFS Traversal starting from 0: ");
    for(int i=0; i<n; i++) vis[i] = 0;
    dfs(0, n);
    printf("\n");

    printf("BFS Traversal starting from 0: ");
    for(int i=0; i<n; i++) vis[i] = 0;
    front = 0; rear = -1;
    vis[0] = 1;
    printf("0 "); // Print start node
    bfs(0, n);
    printf("\n");

    return 0;
}
