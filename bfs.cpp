#include <bits/stdc++.h>
using namespace std;

#define WHITE 0
#define GRAY 1
#define BLACK 2
#define MAX 100

void BFS(int graph[MAX][MAX], int V, int start)
{
    int color[MAX];
    int distance[MAX];
    int parent[MAX];
    for (int i = 0; i < V; i++)
    {
        color[i] = WHITE;
        distance[i] = INT_MAX;
        parent[i] = -1;
    }

    color[start] = GRAY;
    distance[start] = 0;

    int Q[MAX];
    int front = 0, rear = 0;

    Q[rear++] = start;

    while (front < rear)
    {
        int u = Q[front++];

        cout << u << " ";

        for (int v = 0; v < V; v++)
        {
            if (graph[u][v] == 1 && color[v] == WHITE)
            {
                color[v] = GRAY;
                distance[v] = distance[u] + 1;
                parent[v] = u;

                Q[rear++] = v;
            }
        }

        color[u] = BLACK;
    }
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

    cout << "BFS Traversal: ";

    BFS(graph, V, start);

    return 0;
}
