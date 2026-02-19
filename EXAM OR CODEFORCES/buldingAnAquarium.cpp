#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for (auto &y : v) {cin >> y;}
    sort(v.begin(), v.end());
    int ans = 0;
    int l = 1, r = 1e10;
    while (l < r + 1)
    {
        int m = l + (r-l)/2;
        int tw = 0;
        for (int i = 0; i < n; i++)
        {
            if (v[i] < m) {tw += (m-v[i]);}
        }
        if(tw > x)
        {
            r = m - 1;
        }
        else 
        {
            ans = m;
            l = m + 1;
        }

    }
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