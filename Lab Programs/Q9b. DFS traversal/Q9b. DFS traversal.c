#include <stdio.h>
#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int n;

void createGraph() {
    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%d x %d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
}

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

void checkConnectivity() {
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("DFS Traversal starting from vertex 0: ");
    dfs(0);
    printf("\n");
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            count++;
        }
    }

    if (count == n) {
        printf("Result: The given graph is CONNECTED.\n");
    } else {
        printf("Result: The given graph is NOT CONNECTED.\n");
    }
}

int main() {
    createGraph();
    checkConnectivity();
    return 0;
}
