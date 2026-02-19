#include<bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;
vector<int> vis;
vector<int> teams;
bool cycle = false;

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    teams[src] = 1;

    while (!q.empty())
    {
        int sz = q.size();
        for (int i = 0; i < sz; i++)
        {
            int node = q.front(); q.pop();
            vis[node] = 1;
            for (auto adjnode : adj[node])
            {
                if (!vis[adjnode])
                {
                    q.push(adjnode);
                    teams[adjnode] = !teams[node];
                }
                if (teams[adjnode] == teams[node])
                {
                    cycle = true;
                    return;
                }
            }
        }
    }
}
int main()
{
    cin >> n >> m;
    adj.resize(n+1); vis.resize(n+1); teams.resize(n+1);
    for (int i = 0; i < m; i++)
    {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for (int i = 1; i < n; i++)
    {
        if (!vis[i])
        {
            bfs(i);
        }
    }

    if (cycle)
    {
        cout << "IMPOSSIBLE\n";
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        if (teams[i] == 0)
        {
            cout << 2 << " ";
        }
        else cout << 1 << " ";
    }
}