#include <bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int i = 1;
    int j = (n + 3) / 2;
    while ((i < (n + 3) / 2) || j <= n)
    {
        if (i < (n + 3) / 2) cout << i++ << " ";  
        if (j <= n) cout << j++ << " ";  
    }
    cout << '\n';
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