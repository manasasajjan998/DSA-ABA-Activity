# PROGRAM 1: BREADTH FIRST SEARCH (BFS)

## 1. Problem Statement

Write a C program to implement Breadth First Search (BFS) traversal of a graph using an adjacency matrix and a queue. BFS visits all adjacent vertices level by level, starting from a given vertex.

## 2. Algorithm

1. Start the program.
2. Define the maximum number of vertices as 5.
3. Create a function `bfs()` that accepts the graph and starting vertex.
4. Initialize all vertices as unvisited.
5. Create a queue and initialize front and rear to 0.
6. Mark the starting vertex as visited and insert it into the queue.
7. Repeat while the queue is not empty:
   - Remove a vertex from the front of the queue.
   - Display the removed vertex.
   - Check all adjacent vertices.
   - If an adjacent vertex is unvisited, mark it as visited and insert it into the queue.
8. Define the graph using an adjacency matrix in the `main()` function.
9. Start BFS traversal from vertex 0.
10. Display the BFS traversal order.
11. Stop the program.

## 3. Sample Input

```text id="bfsinput"
No input required.
```

The graph and starting vertex are predefined in the `main()` function.

## 4. Sample Output

```text id="bfsoutput"
BFS: 0 1 2 3 4
```

## 5. Test Cases

| Test Case | Graph / Starting Vertex | Expected BFS Output |
|---|---|---|
| 1 | Given graph, start 0 | `0 1 2 3 4` |
| 2 | Given graph, start 1 | `1 0 3 2 4` |
| 3 | Given graph, start 2 | `2 0 4 1 3` |
| 4 | Single vertex, start 0 | `0` |
| 5 | Disconnected graph, start 0 | Visits only vertices connected to vertex 0 |

Note: The supplied program directly tests the first case. Other cases require changing the graph or starting vertex in the code.

## 6. Time Complexity Analysis

The time complexity is O(V²) because the program checks all possible adjacent vertices using an adjacency matrix for every visited vertex.

Here, V represents the number of vertices in the graph.

## 7. Space Complexity Analysis

The space complexity is O(V) for storing the visited array and queue.

Here, V represents the number of vertices in the graph.

## 8. Source Code

**File Name:** `graph_bfs.c`

```c id="bfscode"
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
```

## 9. Result

Thus, the C program to perform Breadth First Search (BFS) traversal of a graph using an adjacency matrix and queue was successfully implemented and executed.



# PROGRAM 2: DEPTH FIRST SEARCH (DFS)

## 1. Problem Statement

Write a C program to implement Depth First Search (DFS) traversal of a graph using an adjacency matrix and recursion. DFS explores a path as deeply as possible before backtracking to visit other unvisited vertices.

## 2. Algorithm

1. Start the program.
2. Define the maximum number of vertices as 5.
3. Create a function `dfs()` that accepts the graph, visited array, and current vertex.
4. Mark the current vertex as visited.
5. Display the current vertex.
6. Check all adjacent vertices using the adjacency matrix.
7. If an adjacent vertex is connected and unvisited, recursively call the `dfs()` function for that vertex.
8. Define the graph using an adjacency matrix in the `main()` function.
9. Initialize all vertices as unvisited.
10. Start DFS traversal from vertex 0.
11. Display the DFS traversal order.
12. Stop the program.

## 3. Sample Input

```text id="dfsinput"
No input required.
```

The graph and starting vertex are predefined in the `main()` function.

## 4. Sample Output

```text id="dfsoutput"
DFS: 0 1 3 4 2
```

## 5. Test Cases

| Test Case | Graph / Starting Vertex | Expected DFS Output |
|---|---|---|
| 1 | Given graph, start 0 | `0 1 3 4 2` |
| 2 | Given graph, start 1 | `1 0 2 4 3` |
| 3 | Given graph, start 2 | `2 0 1 3 4` |
| 4 | Single vertex, start 0 | `0` |
| 5 | Disconnected graph, start 0 | Visits only vertices connected to vertex 0 |

Note: The supplied program directly tests the first case. Other cases require changing the graph or starting vertex in the code.

## 6. Time Complexity Analysis

The time complexity is O(V²) because the program checks all possible adjacent vertices using an adjacency matrix for every visited vertex.

Here, V represents the number of vertices in the graph.

## 7. Space Complexity Analysis

The space complexity is O(V) for storing the visited array and the recursive function call stack.

Here, V represents the number of vertices in the graph.

## 8. Source Code

**File Name:** `graph_dfs.c`

```c id="dfscode"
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
```

## 9. Result

Thus, the C program to perform Depth First Search (DFS) traversal of a graph using an adjacency matrix and recursion was successfully implemented and executed.
