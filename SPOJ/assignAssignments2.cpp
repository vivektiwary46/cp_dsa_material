#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

int n;
const int m = 20;
int a[m][m];
int dp[1 << m];

int solve(int mask) 
{
    int ans = 0;
    int k = __builtin_popcountll(mask);
    if (k == n) 
    {
        return 1;
    }
    if (dp[mask] != -1)
    {
        return dp[mask];
    }
    for (int i = 0; i < n; i++) 
    {
        if (a[i][k] == 1 && !(mask & (1 << i))) 
        {
            ans = ans + solve(mask | (1 << i));
        }
    }
    return dp[mask] = ans;
}

void VivekTiwary_1092() {
    cin >> n;
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            cin >> a[i][j];
        }
    }
    cout << solve(0) << "\n";
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) 
    {
        memset(dp, -1, sizeof(dp));
        VivekTiwary_1092();
    }
    return 0;
}