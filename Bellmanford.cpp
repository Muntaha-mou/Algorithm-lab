#include<bits/stdc++.h>
using namespace std;
#define MAX 100
#define INF 99999

struct Edge
{
    int u,v,w;
};

void BellmanFord(Edge edges[], int V,int E, int src)
{
    int dist[MAX];

    for (int i=0; i<V; i++)
    {
        dist[i]=INF;
    }
    dist[src] =0;

    for (int i=1; i<V; i++)
    {
        for (int j=0; j<E; j++)
        {
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].w;

            if(dist[u] != INF && dist[u]<w+dist[v])
            {
                dist[v]=w+dist[u];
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

}}

int main()
{
    Edge edges[MAX];

    int V,E;
    cout << "Enter total number of vertex & Edges ";
    cin >> V >> E;

    cout <<"Enter Edges " ;
    for (int i=0; i<E; i++)
    {

        cin >> edges[i].u >> edges[i].v >> edges[i].w;


    }
    int src;
    cout << "Enter source vertex ";
    cin >> src;

    BellmanFord(edges,V,E,src);
}

