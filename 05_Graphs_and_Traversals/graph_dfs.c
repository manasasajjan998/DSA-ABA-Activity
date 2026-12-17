#include <stdio.h>

#define MAX 5

void dfs(int g[MAX][MAX], int vis[MAX], int u) {
    vis[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < MAX; v++)
        if (g[u][v] && !vis[v])
            dfs(g, vis, v);
}

int main() {
    int g[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 1},
        {0, 0, 1, 1, 0}
    };
    int vis[MAX] = {0};
    printf("DFS: ");
    dfs(g, vis, 0);
    printf("\n");
    return 0;
}
