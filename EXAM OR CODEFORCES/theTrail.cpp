#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, m; cin >> n >> m;
    string s; cin >> s;
    vector<vector<int>> v(n, vector<int> (m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> v[i][j];
        }
    }
    vector<int> r(n), c(m); 
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            r[i] += v[i][j];
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            c[i] += v[j][i];
        }
    }
    int x = 0, y = 0;
    int ind = 0;
    while(ind != n + m - 1)
    {
        if (s[ind] == 'D')
        {
            v[x][y] = -r[x];
            r[x] += v[x][y];
            c[y] += v[x][y];
            x++;
        }

        if (s[ind] == 'R')
        {
            v[x][y] = -c[y];
            r[x] += v[x][y];
            c[y] += v[x][y];
            y++;
        }
        ind++;
    }
    int sum = 0; 
    for (int i = 0; i < m; i++)
    {
        sum += v[n-1][i];
    }
    v[n-1][m-1] = -sum;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << v[i][j] << " ";
        }
        cout << "\n";
    }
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