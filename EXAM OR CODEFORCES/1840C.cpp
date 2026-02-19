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
    int n, k, q; cin >> n >> k >> q;
    vector<int> a(n);
    int x = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] <= q) {x++;}
    }
    if (x == 0) {cout << 0 << endl; return;}
    int cnt = 0, ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] <= q) {cnt++;}
        if (a[i] > q) 
        { 
            if (cnt >= k)
            {ans += ((cnt - k + 1) * (cnt - k + 2)) / 2;}
            cnt = 0;
        }
        if (i == n-1 && cnt >= k) {ans += ((cnt - k + 1) * (cnt - k + 2)) / 2;}
    }
    cout << ans << endl;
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