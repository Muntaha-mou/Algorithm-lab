#include<bits/stdc++.h>
using namespace std;
#define MAX 100
#define INF 9999999

void Dijkstra(int graph[MAX][MAX],int V, int src)
{
    int dist[MAX];
    bool visited[MAX] = {false};

    for(int i=0; i<V; i++)
    {
        dist[i] = INF;
    }
    dist[src]=0;

    for(int i=0; i<V; i++)
    {
        int u=-1, mn = INF;

        for(int j=0; j<V; j++)
        {
            if(!visited[j] && dist[j] < mn)
            {
                mn=dist[j];
                u=j;
            }
        }
        if(u==-1)
        {
            break;
        }
        visited[u]=true;

        for(int v=0; v<V; v++)
        {
            if(graph[u][v] !=0 && !visited[v] && dist[u]+graph[u][v]< dist[v])
            {
                dist[v]=graph[u][v]+ dist[u];
            }
        }
    }
    cout << " Vertex Distance"<< endl;
    for(int i=0; i<V; i++)
    {
        if(dist[i]==INF)
        {

            cout << i << " INF " ;
        }
        else
        {
            cout << i <<"    " << dist[i];
        }
        cout <<endl;
    }
}

int main()
{
    int graph[MAX][MAX] = {0};
    cout << " Enter vertices and edges number";
    int V, E;
    cin >> V >> E;
    cout << "Enter Edges ";
    for(int i=0; i<E; i++)
    {
        int u,v,w ;
        cin >> u >>v >> w;
        graph[u][v] = w;
        graph[v][u] =w;
    }

    int src;
    cout << " Enter source vertex ";
    cin >> src;

    Dijkstra(graph,V,src);

}

