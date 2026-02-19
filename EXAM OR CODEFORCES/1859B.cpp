#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<vector<int>> v(n);
    for (int i = 0; i < n; i++)
    {
        int m; cin >> m;
        v[i].resize(m);
        for (int j = 0; j < m; j++) {cin >> v[i][j];}
    }
    for (int i = 0; i < n; i++)
    {
        sort(v[i].begin(), v[i].end());
    }
    vector<pair<int, int>> p(n);
    for (int i = 0; i < n; i++)
    {
        p[i].f = v[i][1];
        p[i].s = v[i][0];
    }
    sort(p.begin(), p.end());
    int ans = 0;
    for (int i = n-1; i >= 1; i--)
    {
        ans += p[i].f;
    }
    int val = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        val = min(val, p[i].s);
    }
    cout << ans + val << endl;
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