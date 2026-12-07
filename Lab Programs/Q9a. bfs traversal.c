#include <stdio.h>
#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;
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

void bfs(int start) {
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }
    front = rear = -1;

    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal starting from vertex %d: ", start);

    while (front < rear) {
        int current = queue[++front];
        printf("%d ", current);

        for (int i = 0; i < n; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
}

int main() {
    createGraph();
    bfs(0);
    return 0;
}
