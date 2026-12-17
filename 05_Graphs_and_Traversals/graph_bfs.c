#include <stdio.h>

#define MAX 5

void bfs(int g[MAX][MAX], int start) {
    int vis[MAX] = {0}, q[MAX], f = 0, r = 0;
    vis[start] = 1;
    q[r++] = start;

    while (f < r) {
        int u = q[f++];
        printf("%d ", u);
        for (int v = 0; v < MAX; v++)
            if (g[u][v] && !vis[v]) {
                vis[v] = 1;
                q[r++] = v;
            }
    }
}

int main() {
    int g[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 1},
        {0, 0, 1, 1, 0}
    };
    printf("BFS: ");
    bfs(g, 0);
    printf("\n");
    return 0;
}
