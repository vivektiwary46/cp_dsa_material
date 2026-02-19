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
    int n; cin >> n;
    string s; cin >> s;
    array<int, 26> cntl{}, cntr{};
    int res = 0;
    for (auto c : s)
    {
        res += !cntr[c - 'a']++;
    }
    int ans = res;
    for (auto c : s)
    {
        res += !cntl[c - 'a']++;
        res -= !--cntr[c - 'a'];
        ans = max(ans, res);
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