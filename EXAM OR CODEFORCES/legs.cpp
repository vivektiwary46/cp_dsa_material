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
        int n;
        cin >> n;
        if (n % 4 == 0)
        {
            cout << n / 4 << endl;
        }
        else
        {
            cout << ((n - 2) / 4) + 1 << endl;
        }
    }
    return 0;
}