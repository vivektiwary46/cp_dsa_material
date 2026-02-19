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
    vector<int> a(n), b(n);
    a[0] = 1;
    for (int i = 1; i < n; i++) {cin >> a[i];}
    for (int i = 0; i < n; i++) {cin >> b[i];}
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int prev = -1;
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        int indx = upper_bound(b.begin() + prev + 1, b.end(), a[i]) - b.begin();
        if (indx == (b.end() - b.begin()) ) {break;}
        else {cnt++;}
        prev = indx;
    } 
    cout << n - cnt << "\n";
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