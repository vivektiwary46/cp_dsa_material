#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> d;
        for (int i = 1; i <= sqrt(n); i++)
        {
            if (n % i == 0)
            {
                int f = i;
                int s = n / i;
                if (f != s)
                {
                    d.push_back(i);
                    d.push_back(n / i);
                }
                else
                {
                    d.push_back(i);
                }
            }
        }
        int ans = n;
        for (int i = 0; i < d.size(); i++)
        {
            if (d[i] <= k)
            {
                ans = min(ans, n / d[i]);
            }
        }
        cout << ans << endl;
    }

    return 0;
}