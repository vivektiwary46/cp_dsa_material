#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int x, y, z;
        cin >> x >> y >> z;
        int cnt = 0;
        while ((x * y) > z)
        {
            cnt++;
            x = x - 1;
        }

        cout << cnt << endl;
    }
    return 0;
}