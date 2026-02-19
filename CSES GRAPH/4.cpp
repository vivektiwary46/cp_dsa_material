#include<bits/stdc++.h>
using namespace std;
#define pii pair<int, int>

int n, m;
vector<vector<int>> adj;
vector<int> vis;
vector<int> par;
vector<int> dis;

int main()
{
    cin >> n >> m;
    adj.resize(n+1); vis.resize(n+1); par.resize(n+1); dis.resize(n+1, 1e9);
    for (int i = 0; i < m; i++)
    {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dis[1] = 0; par[1] = -1;
    queue<int> q;
    q.push(1);
    
    while(!q.empty())
    {
        int node = q.front(); q.pop();
        vis[node] = 1;
        for (auto adjnode : adj[node])
        {
            if (!vis[adjnode] && dis[node] + 1 < dis[adjnode])
            {
                dis[adjnode] = dis[node] + 1;
                q.push(adjnode);
                par[adjnode] = node;
            }
        }
    }
    if (dis[n] == 1e9) 
    {
        cout << "IMPOSSIBLE\n";
        return 0;
    }
    cout << dis[n] + 1 << "\n";
    int curr = n;
    vector<int> path;
    while (curr != -1)
    {
        path.push_back(curr);
        curr = par[curr];
    }
    reverse(path.begin(), path.end());
    for (int i = 0; i < path.size(); i++)
    {
        cout << path[i] << " ";
    }
    return 0;
}