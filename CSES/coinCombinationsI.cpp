#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

const int MAX = 1e6 + 1;
const int mod = 1e9 + 7;
int dp[MAX];
//dp[sum] = denotes the number of ways to find the sum of the number that is sum.
//for eg = dp[9] = number of ways to find the sum of the number 9.
int solve(int sum, vector<int> &v)
{
    if (sum == 0) {return 1;}
    if (dp[sum] != -1) {return dp[sum];}
    int ans = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] <= sum)
        {
            ans = ans + solve(sum-v[i], v);
        }  
    }
    ans = ans % mod;
    dp[sum] = ans;
    return ans;
}
void VivekTiwary_1092()
{
    int n, x; cin >> n >> x;
    vector<int> v(n);
    for (auto &x: v) {cin >> x;}
    cout << solve(x, v);
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    memset(dp, -1, sizeof(dp));
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}