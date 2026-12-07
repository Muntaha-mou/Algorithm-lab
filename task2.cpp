#include<bits/stdc++.h>
using namespace std;

#define WHITE 0
#define GRAY 1
#define BLACK 2

vector<int> adj[100005];
int color[100005];

bool DFS(int u)
{
    color[u] = GRAY;

    for(int v : adj[u])
    {
        if(color[v] == GRAY)
        {
            return true;
        }

        if(color[v] == WHITE)
        {
            if(DFS(v))
            {
                return true;
            }
        }
    }

    color[u] = BLACK;
    return false;
}

int main()
{
    int N, M;
    cin >> N >> M;

    for(int i=0; i<M; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
    }

    for(int i=1; i<=N; i++)
    {
        color[i] = WHITE;
    }

    for(int i=1; i<=N; i++)
    {
        if(color[i] == WHITE)
        {
            if(DFS(i))
            {
                cout << "YES" << endl;
                return 0;
            }
        }
    }

    cout << "NO" << endl;

    return 0;
}

