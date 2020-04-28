#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int adj[MAX][MAX], visited[MAX];

void bfs(int start, int n) {
    int queue[MAX], front = 0, rear = 0;
    visited[start] = 1;
    queue[rear++] = start;
    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);
        for (int i = 0; i < n; i++)
            if (adj[v][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
    }
}

void dfs(int v, int n) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (adj[v][i] && !visited[i])
            dfs(i, n);
}

int main() {
    int n = 5;
    adj[0][1] = adj[0][2] = adj[1][3] = adj[2][4] = 1;
    printf("BFS: "); bfs(0, n);
    printf("\n");
    for (int i = 0; i < n; i++) visited[i] = 0;
    printf("DFS: "); dfs(0, n);
    printf("\n");
    return 0;
}
