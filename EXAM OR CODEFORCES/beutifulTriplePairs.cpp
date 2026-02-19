#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> v(n);
    for (auto &x : v) cin >> x;
    map<vector<int>,int> cnt; int ans = 0;
    for (int i = 0; i < n - 2; i++) {
        vector<int> triplet = {v[i], v[i+1], v[i+2]};
        vector<vector<int>> mist(3);
        mist[0] = {0, v[i+1], v[i+2]};
        mist[1] = {v[i], 0, v[i+2]};
        mist[2] = {v[i], v[i+1], 0};
        for (auto &x : mist) {
            ans += cnt[x] - cnt[triplet];
            cnt[x]++;
        }
        cnt[triplet]++;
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