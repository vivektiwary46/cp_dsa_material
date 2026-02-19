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
    vector<int> a(n);
    for (auto &x : a) {cin >> x;}
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        int r = a[i] + x;
        int index = upper_bound(a.begin(), a.end(), r) - a.begin() - 1;
        int btw = index - i;
        if (btw >= 2) 
        {
            ans += ( (btw) * (btw - 1) ) / 2; 
        }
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