#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int a[n];
    for (auto &x : a) {cin >> x;}
    if (n==2 && abs(a[0]-a[1]) == 1) {cout << "NO" << '\n';}
    else if (n==2 && abs(a[0]-a[1]) != 1) {cout << "YES" << '\n';}
    else
    {
        cout << "NO" << '\n';
    }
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