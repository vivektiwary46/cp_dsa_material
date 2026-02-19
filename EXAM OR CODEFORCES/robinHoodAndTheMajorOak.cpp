#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, k;
    cin >> n >> k;
    int x = (n*(n+1)) / 2;
    int y = ((n-k)*(n-k+1)) / 2;
    int ans = x-y;
    if (ans % 2 == 0) { cout << "YES\n"; }
    else { cout << "NO\n"; }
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