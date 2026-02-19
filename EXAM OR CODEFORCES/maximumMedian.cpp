#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

bool operations(int k, int mid, vector<int> &v)
{
    int n = v.size();
    sort(v.begin(), v.end());
    int op = 0;
    for (int i = n/2; i < n; i++)
    {
        if (mid - v[i] >= 0)
        {
            op += (mid - v[i]);
        }
    }
    if (op > k) {return false;}
    return op <= k;
}
void VivekTiwary_1092()
{
    int n, k; cin >> n >> k;
    vector<int> v(n);
    for (auto &x : v) {cin >> x;}
    if (n == 1)
    {
        cout << v[0];
    }
    sort(v.begin(), v.end());
    int l = 0, r = 1e9;
    int ans = v[n/2];
    while (l <= r)
    {
        int m = l + (r-l) / 2;
        if (operations(k, m, v))
        {
            l = m + 1;
            ans = m;
        }
        else {r = m - 1;}
    }
    cout << ans;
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