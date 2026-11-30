#include <bits/stdc++.h>
using namespace std;

#define WHITE 0
#define GRAY 1
#define BLACK 2
#define MAX 100

int color[MAX];

void DFS_VISIT(int graph[MAX][MAX], int V, int u)
{
    color[u] = GRAY;

    cout << u << " ";

    for (int v = 0; v < V; v++)
    {
        if (graph[u][v] == 1 && color[v] == WHITE)
        {
            DFS_VISIT(graph, V, v);
        }
    }

    color[u] = BLACK;
}

void DFS(int graph[MAX][MAX], int V, int start)
{
    for (int i = 0; i < V; i++)
    {
        color[i] = WHITE;
    }

    DFS_VISIT(graph, V, start);
}

int main()
{
    int graph[MAX][MAX] = {0};

    int V, E;

    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    cout << "Enter edges:\n";

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "DFS Traversal: ";

    DFS(graph, V, start);

    return 0;
}

