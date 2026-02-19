#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a, b, x, y;
    cin >> a >> b >> x >> y;
    int coins;
    if (x > y)
    {
        coins = a;
    }
    else
    {
        coins = b;
    }
    cout << coins;

    return 0;
}