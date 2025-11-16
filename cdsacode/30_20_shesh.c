#30

#include <stdio.h>

#define MAX 10

int adj[MAX][MAX];
int indegree[MAX];
int n;


void findIndegree() {
    for (int i = 0; i < n; i++) {
        indegree[i] = 0;
        for (int j = 0; j < n; j++) {
            if (adj[j][i] == 1)
                indegree[i]++;
        }
    }
}


void topologicalSort() {
    int queue[MAX], front = 0, rear = -1;
    int count = 0;
    int topoOrder[MAX];

    findIndegree();

   
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            queue[++rear] = i;
    }

    while (front <= rear) {
        int v = queue[front++];
        topoOrder[count++] = v;

        for (int i = 0; i < n; i++) {
            if (adj[v][i] == 1) {
                indegree[i]--;
                if (indegree[i] == 0)
                    queue[++rear] = i;
            }
        }
    }

    if (count != n) {
        printf("\nGraph has a cycle. Topological sort not possible.\n");
    } else {
        printf("\nTopological Order: ");
        for (int i = 0; i < count; i++)
            printf("%d ", topoOrder[i]);
        printf("\n");
    }
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);
    }

    topologicalSort();

    return 0;
}