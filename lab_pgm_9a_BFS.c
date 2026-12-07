
#include <stdio.h>

int a[20][20], visited[20];
int queue[20];
int front = -1, rear = -1;
int n;

void bfs(int start) {
    int i, v;

    visited[start] = 1;
    queue[++rear] = start;

    while (front != rear) {
        v = queue[++front];

        printf("%d ", v);

        for (i = 1; i <= n; i++) {
            if (a[v][i] == 1 && visited[i] == 0) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    for (i = 1; i <= n; i++)
        visited[i] = 0;

    printf("BFS Traversal: ");
    bfs(start);

    printf("\n");

    return 0;
}

