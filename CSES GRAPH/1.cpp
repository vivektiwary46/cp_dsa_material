#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

int n, m;
void dfs(int i, int j, vector<vector<char>> &map, vector<vector<int>> &vis)
{
    int dx[4] = {-1, +1, 0, 0};
    int dy[4] = {0, 0, -1, +1};
    vis[i][j] = 1;
    for (int k = 0; k < 4; k++)
    {
        int newx = i + dx[k];
        int newy = j + dy[k];
        if (newx >= 0 && newx < n && newy >= 0 && newy < m && !vis[newx][newy] 
            && map[newx][newy] == '.')
        {
            dfs(newx, newy, map, vis);
        }
    }
}

void VivekTiwary_1092()
{
    cin >> n >> m;
    vector<vector<char>> map(n, vector<char>(m));
    vector<vector<int>> vis(n, vector<int>(m, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            char c; cin >> c;
            map[i][j] = c;
        }
    }

    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!vis[i][j] && map[i][j] == '.')
            {
                cnt++;
                dfs(i, j, map, vis);
            }
        }
    }
    cout << cnt;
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