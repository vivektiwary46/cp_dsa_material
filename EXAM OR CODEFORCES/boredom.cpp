#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
//This is a class question of codeISM.
int m = 1e5 + 1;
void VivekTiwary_1092()
{
    //dp[i] = max score you can get considering all the numbers till i.
    int n; cin >> n;
    int a[n]; int f[m] = {0}; int dp[m] = {0};
    for (int i = 0; i < n; i++)
    {
        cin >> a[i]; f[a[i]]++;
    }
    dp[1] = f[1];
    for (int i = 2; i < m; i++)
    {
        dp[i] = max(dp[i-1], dp[i-2] + i*f[i]);
    }
    cout << dp[m-1]; //even if n = 10 but still any one of the element can be 1e5.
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