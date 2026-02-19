#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<int> pv(2e5 + 1, 0);
int op(int n)
{
    if (n < 3)
    {
        return 1;         // O(log3(n))
    }
    return 1 + op(floor(n / 3));
}

void VivekTiwary_1092()
{
    int l, r;
    cin >> l >> r;
    int ans = 2 * op(l) + (pv[r] - pv[l]);  //O(1);
    cout << ans << '\n';
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    pv[1] = 1;
    for (int i = 2; i <= 2e5; i++)
    {
        pv[i] = pv[i - 1] + op(i);     //O(n) , n == 2e5;
    }
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();  //O(t) as pv is already calculated, so int ans will take place in O(1) only.
    }
    return 0;
}