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
        int sum;
        int tens = n / 10;
        int ones = n % 10;
        sum = tens + ones;
        cout << sum << endl;
    }
    return 0;
}