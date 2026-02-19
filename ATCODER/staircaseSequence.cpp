#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
// see its explanation in print out of doc 18.
void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int m = 2*n, ans = 0;
    for (int x = 1; x*x <= m; x++)
    {
        if (m % x == 0)
        {
           int a = x, b = (m/x); 
           if ((b + 1 - x) % 2 == 0) { ans++; }
           if ((a != b) && (a + 1 - x) == 0) { ans++; }
        }
    }
    cout << ans * 2;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}