#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> v(n);
    map<int, int> mp;
    for (auto &x: v)
    {
        cin >> x; mp[x]++;
    }
    int cnt = 0;
    for (auto &x: mp)
    {
        cnt += x.s / 2;
    }
    cout << cnt << '\n';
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