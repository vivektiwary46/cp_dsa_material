#include<bits/stdc++.h>
using namespace std;
#define pii pair<int, int>

const vector<char> dir = {'U', 'D', 'R', 'L'};
const vector<int> drow = {-1, +1, 0, 0}; //U, D, R, L
const vector<int> dcol = {0, 0, +1, -1}; //U, D, R, L


void VivekTiwary_1092()
{
    int n, m; cin >> n >> m;
    vector<string> grid(n);
    for (int i = 0; i < n; i++) {cin >> grid[i];}

    vector<vector<bool>> vis(n, vector<bool>(m, false));
    vector<vector<char>> prev(n, vector<char>(m));

    pii start, end;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'A') {start = {i, j};}
            if (grid[i][j] == 'B') {end = {i, j};}
        }
    }

    queue<pii> q;
    vis[start.first][start.second] = true;
    q.push(start);

    bool found = false;
    while (!q.empty() && !found)
    {
        auto node = q.front(); q.pop();
        int row = node.first;
        int col = node.second;

        for (int d = 0; d < 4; d++)
        {
            int nrow = row + drow[d];
            int ncol = col + dcol[d];
            
            if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m 
            && !vis[nrow][ncol] && grid[nrow][ncol] != '#')
            {
                vis[nrow][ncol] = true;
                prev[nrow][ncol] = dir[d];
                q.push({nrow, ncol});

                if (make_pair(nrow, ncol) == end) 
                {
                    found = true;
                    break;
                }
            }
        }
    }

    if (!vis[end.first][end.second])
    {
        cout << "NO\n";
        return;
    }

    string path;
    pii current = end;

    while (current != start)
    {
        char way = prev[current.first][current.second];
        path.push_back(way);

        int index = find(dir.begin(), dir.end(), way) - dir.begin();
        current.first -= drow[index];
        current.second -= dcol[index];
    }
    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";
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