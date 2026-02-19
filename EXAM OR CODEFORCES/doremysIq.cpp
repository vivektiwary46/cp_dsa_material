#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, q; cin >> n >> q;
    vector<int> v(n), bad;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (v[i] > q) { bad.pb(i); }
    }
    int l = 0, r = (int)bad.size() - 1;
    int ans = n;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        int ok = 1; int curriq = q;

        for (int i = bad[m]; i < n; i++)
        {
            if (curriq == 0) {ok = 0;}
            if (v[i] > curriq) { curriq--; }
        }
        if (ok) {ans = bad[m]; r = m-1;}
        else { l = m + 1; }
    }
    for (int i = 0; i < ans; i++)
    {
        if (v[i] <= q) {cout << '1';}
        else {cout << '0';}
    }
    for (int i = ans; i < n; i++)
    {
        cout << '1';
    }
    cout << "\n";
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