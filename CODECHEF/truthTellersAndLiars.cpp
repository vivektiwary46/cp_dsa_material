#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n, m;
    cin >> n >> m;
    if (n<m+1)
    {
        cout << -1 << '\n';
    }
    else 
    {
        cout << 2*m+1 << '\n';
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}