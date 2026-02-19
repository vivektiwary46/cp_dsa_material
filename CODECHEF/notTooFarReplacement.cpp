#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for (auto &x : v)
    {
        cin >> x;
    }
    int cnt = 0;
    int x;
    int y;
    int r = v[n];
    while (cnt == 0)
    {
        y = v[n];
        for (int i = 0; i < n + 1; i++)
        {
            if (v[i] <= 2 * r)
            {
                if (v[i] > r)
                {
                    swap(v[i], v[n]);
                    r = v[n];
                    break;
                }
            }
        }
        if (y == r)
        {
            cnt++;
        }
    }
    int ans = accumulate(v.begin(), v.end(), 0) - v[n];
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