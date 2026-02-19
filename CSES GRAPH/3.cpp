#include<bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;
vector<bool> vis;

void dfs(int i)
{
    vis[i] = true;
    for (auto adjnode : adj[i])
    {
        if (!vis[adjnode])
        {
            dfs(adjnode);
        }
    }
}
void VivekTiwary_1092()
{
    cin >> n >> m;
    adj.resize(n+1);
    vis.resize(n+1, false);
    for (int i = 0; i < m; i++)
    {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

   
    int roads = 0;
    vector<int> res;
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            dfs(i);
            roads++;
            res.push_back(i);
        }
    }
    cout << roads - 1 << '\n';
    for (int i = 1; i < res.size(); i++)
    {
        cout << res[0] << " " << res[i] << "\n";
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}