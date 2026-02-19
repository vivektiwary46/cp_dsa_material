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
    vector<pair<int, int>> p(n);
    for (int i = 0; i < n; i++) 
    {
        cin >> p[i].first >> p[i].second; 
    }
    int l = m, b = m;
    for (int i = 1; i < n; i++)
    {
        l += p[i].f;
        b += p[i].s;
    }
    int ans = 2*(l + b);
    cout << ans << "\n";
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