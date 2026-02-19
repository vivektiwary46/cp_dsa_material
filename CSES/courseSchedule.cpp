#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;
vector<int> vis;
stack<int> st;

void dfs(int u) {
    vis[u] = 1;
    for (auto v : adj[u]) {
        if (vis[v] == 1) return;
        else if (vis[v] == 0) dfs(v);
    }
    st.push(u);
    vis[u] = 2;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    adj.assign(n + 1, vector<int>());
    vis.assign(n + 1, 0);

    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    while (!st.empty()) {
        st.pop();
    }

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) dfs(i);
    }

    if (int(st.size()) != n) {
        cout << "IMPOSSIBLE\n";
        exit(0);
    }

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}