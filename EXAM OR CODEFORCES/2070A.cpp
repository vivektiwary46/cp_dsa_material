#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int n; cin >> n;
    if (n <= 15) 
    {
        int ans = 0; 
        for (int i = 0; i <= n; i++)
        {
            if (i % 3 == i % 5) {ans++;}
        }
        cout << ans << endl; return;
    }
    else if (n > 15 && (n) % 15 != 0 && (n - 1) % 15 != 0 && (n - 2) % 15 != 0)
    {
        cout << 3*(n/15) + 3 << endl; return;
    }
    else if (n > 15 && (n) % 15 == 0)
    {
        cout << 3*(n/15) + 1 << endl; return;
    }
    else if (n > 15 && (n - 1) % 15 == 0)
    {
        cout << 3*(n/15) + 2 << endl; return;
    }
    else 
    {
        cout << 3*(n/15) + 3 << endl; 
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