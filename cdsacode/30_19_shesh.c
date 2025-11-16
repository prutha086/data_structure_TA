#30

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int adj[MAX][MAX];   
int visited[MAX], disc[MAX], low[MAX], parent[MAX];
int timeCount = 0, articulationPointFound = 0;
int n;


void DFS(int u) {
    visited[u] = 1;
    disc[u] = low[u] = ++timeCount;
    int children = 0;

    for (int v = 0; v < n; v++) {
        if (adj[u][v]) {  
            if (!visited[v]) {
                children++;
                parent[v] = u;
                DFS(v);

               
                if (low[v] < low[u])
                    low[u] = low[v];

                
                if (parent[u] == -1 && children > 1)
                    articulationPointFound = 1;
                if (parent[u] != -1 && low[v] >= disc[u])
                    articulationPointFound = 1;
            }
            else if (v != parent[u]) {
                if (disc[v] < low[u])
                    low[u] = disc[v];
            }
        }
    }
}

int isConnected() {
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    
    for (int i = 0; i < n; i++) {
        if (!visited[i])
            return 0;
    }
    return 1;
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);
    }

    
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        parent[i] = -1;
        disc[i] = low[i] = 0;
    }

    
    DFS(0);

    
    int connected = isConnected();

    if (connected && !articulationPointFound)
        printf("\nGraph is BICONNECTED.\n");
    else
        printf("\nGraph is NOT BICONNECTED.\n");

    return 0;
}