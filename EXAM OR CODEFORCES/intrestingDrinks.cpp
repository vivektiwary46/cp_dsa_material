#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

int check(vector<int> &a, int m)
{
    int n = a.size();
    int ans = 0;
    int l = 0, r = n - 1;
    while (l <= r)
    {
        int mid = l + (r -l) / 2;
        if (a[mid] <= m) { ans = mid; l = mid + 1; }
        else { r = mid - 1; }
    }
    if (a[0] > m) return 0;
    return ans + 1;
}
void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> a(n);
    for (auto &x: a) {cin >> x;}
    sort(a.begin(), a.end());
    int q; cin >> q; 
    while (q--)
    {
        int m; cin >> m;
        cout << check(a, m) << "\n";
    }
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