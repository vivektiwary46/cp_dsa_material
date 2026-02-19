#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

int LCA(int root, vector<vector<int>> &adj)
{
    unordered_map<int, int> mp;
    queue<int> q;
    q.push(root);
    while(!q.empty())
    {
        int n = q.size();
        int fl = 0;
        for (int i = 0; i < n; i++)
        {
            int node = q.front();
            q.pop();
            fl++;
            //q.push(adj[node]); 
        }
    }
}

void VivekTiwary_1092()
{
    int n, k; cin >> n >> k;
    vector<vector<int>> adj(n);
    for (int i = 0; i < n-1; i++)
    {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
    }
    //unordered_map<int, int> mp;

    
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}