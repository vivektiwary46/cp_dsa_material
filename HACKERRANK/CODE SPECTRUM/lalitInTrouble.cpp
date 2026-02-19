#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int s, f;
    vector<pair<int, int>> vec;
    for (int i = 0; i < n; i++)
    {
        cin >> s >> f;
        vec.push_back(mp(s, +1));
        vec.push_back(mp(f, -1));
    }

    sort(vec.begin() , vec.end());
    int sz = vec.size();

    int cnt = 0;
    int ans = 0;
    for (int i = 0; i < sz; i++)
    {
        cnt = cnt + vec[i].second;
        ans = max(ans, cnt);
    }

    cout << ans - 1 << endl;

    return 0;
}