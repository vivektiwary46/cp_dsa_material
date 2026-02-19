//Question Link :- https://www.spoj.com/problems/AGGRCOW/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, c;
    cin >> n >> c;
    vector<int> a(n);
    for (auto &x : a) {cin >> x;}
    sort(a.begin(), a.end());
    int l = 0, r = a[n - 1] - a[0];
    int ans = 0;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        int cows = 1; int lp = 0;
        for (int i = 1; i < n; i++)
        {
            if ((a[i] - a[lp]) >= m)
            {
                cows ++;
                lp = i;
            }
        }
        if (cows >= c) 
        {
            ans = m;
            l = m + 1;
        }
        else 
        {
            r = m - 1;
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