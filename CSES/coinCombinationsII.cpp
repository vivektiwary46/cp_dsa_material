#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
//see how to backtrack and find the numbers which were used to make that sum of x from
//DP - 3 pdf of codeism class 13.
const int MAX = 1e6 + 1;
const int mod = 1e9 + 7;
int dp[MAX];
int n, x;
vector<int> v;
//dp[j] = number of ways to make sum j;
void VivekTiwary_1092()
{
    cin >> n >> x;
    v.resize(n);
    for (auto &x : v) {cin >> x;}
    dp[0] = 1; //number of ways to make sum 0 is 1, i.e. by not taking any coins.
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= x; j++)
        {
            if (v[i] <= j)
            {
                dp[j] = (dp[j - v[i]] + dp[j]) % mod;
            }
        }
    }
    cout << dp[x];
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