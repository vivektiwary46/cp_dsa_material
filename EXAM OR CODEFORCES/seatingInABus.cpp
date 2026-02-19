#include <bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
    }
    
    bool ok = true;
    vector<bool> ch(n+2, false);
    for (int i = 1; i <= n; i++)
    {
        ch[arr[i]] = true;
        if (i > 1 && !ch[arr[i] - 1] && !ch[arr[i] + 1]) ok = false;
    }
    if (ok) cout << "YES\n";
    else cout << "NO\n";
     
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