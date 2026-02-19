#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int x, y;
    cin >> x >> y;
    if (x > y)
    {
        cout << "DECREASED" << endl;
    }
    else if (x < y)
    {
        cout << "INCREASED" << endl;
    }
    else
    {
        cout << "SAME" << endl;
    }
    return 0;
}