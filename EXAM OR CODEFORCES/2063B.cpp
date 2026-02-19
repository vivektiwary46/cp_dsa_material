#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

const int inf = 1e17;

void VivekTiwary_1092()
{
    int n, l, r; cin >> n >> l >> r;
    vector<int> a(n+1);
    for (int i = 1; i <= n; i++) {cin >> a[i];}
    sort(a.begin() + 1, a.begin() + l);
    sort(a.begin() + l, a.begin() + r + 1, greater<int>());
    sort(a.begin() + r + 1, a.end());

    int ans = inf;
    int i = 1, j = l;
    int res = 0;
    while (i <= (l-1) && j <= r)
    {
        if (a[i] <= a[j])
        {
            res += a[i];
            i++; j++;
        }
        else {break;}
    }
    for (int k = j; k <= r; k++) {res += a[k];}
    ans = min(ans, res);

    i = r+1, j = l, res = 0;
    while (i <= n && j <= r)
    {
        if (a[i] <= a[j])
        {
            res += a[i];
            i++; j++;
        }
        else {break;}
    }
    for (int k = j; k <= r; k++) {res += a[k];}
    ans = min(ans, res);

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