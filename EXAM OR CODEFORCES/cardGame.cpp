#include<bits/stdc++.h>
using namespace std;
#define int long long
void VivekTiwary_1092()
{
    int a1, a2, b1, b2;
    cin >> a1 >> a2 >> b1 >> b2;
    int ans = 0;
    if ((a1 > b1 && a2 >= b2) || (a1 >= b1 && a2 > b2))
    {
        ans += 2;
    }
    if ((a2 > b1 && a1 >= b2) || (a2 >= b1 && a1 > b2))
    {
        ans += 2;
    }
    cout << ans << '\n';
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