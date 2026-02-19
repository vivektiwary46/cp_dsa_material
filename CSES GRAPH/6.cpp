#include<bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;
vector<int> vis, par;

int cycle_start = -1;
int cycle_end = -1;

bool dfs(int node, int parent)
{
    vis[node] = 1;

    for(auto adjnode : adj[node])
    {
        if(adjnode == parent) continue;

        if(!vis[adjnode])
        {
            par[adjnode] = node;
            if(dfs(adjnode, node)) return true;
        }
        else
        {
            cycle_start = adjnode;
            cycle_end = node;
            return true;
        }
    }
    return false;
}

int main()
{
    cin >> n >> m;

    adj.resize(n+1);
    vis.resize(n+1);
    par.resize(n+1, -1);

    for(int i=0;i<m;i++)
    {
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for(int i=1;i<=n;i++)
    {
        if(!vis[i])
        {
            if(dfs(i,-1)) break;
        }
    }

    if(cycle_start == -1)
    {
        cout<<"IMPOSSIBLE\n";
        return 0;
    }

    vector<int> cycle;
    cycle.push_back(cycle_start);

    for(int v = cycle_end; v != cycle_start; v = par[v])
    {
        cycle.push_back(v);
    }
    cycle.push_back(cycle_start);

    reverse(cycle.begin(), cycle.end());

    cout<<cycle.size()<<"\n";
    for(auto x: cycle) cout<<x<<" ";
}
