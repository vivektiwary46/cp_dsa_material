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
    int n, p; cin >> n >> p;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {cin >> a[i];}
    for (int i = 0; i < n; i++) {cin >> b[i];}

    vector<int> ord(n);
    iota(ord.begin(), ord.end(), 0);//gives increasing value starting from 0(here).
    sort(ord.begin(), ord.end(),
    [&](int x, int y) {
        return b[x] < b[y];
    });

    int ans = p;
    int k = n-1;
    for (auto i : ord)
    {
        while (k > 0 && a[i] > 0)
        {
            a[i]--, k--;
            ans += min(p, b[i]);
        }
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