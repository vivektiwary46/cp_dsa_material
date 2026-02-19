#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
//This is a class question of codeISM.
const int m = 1e5 + 5;
int pts[m][3];
int dp[m][3];

int solve(int i, int j)
{
    // i = current day.
    // j = activity performed on current(i) day.
    if (i == 1) { return pts[i][j]; } //as done one based indexing so base case has i == 1.
    if (dp[i][j] != -1) { return dp[i][j]; }
    int ans = 0;
    for (int k = 0; k < 3; k++)
    {
        // k = activity performed on (i-1)th day.
        if (k != j)
        {
            ans = max(ans, solve(i-1, k) + pts[i][j]);
        }
        
    }
    dp[i][j] = ans;
    return ans;  // sidhe line 25 aur 26 ke jagah return dp[i][j] = ans; bhi likh sakte the.
}
void VivekTiwary_1092()
{
    int n; cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> pts[i][j];
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            dp[i][j] = -1;
        }
    }
    cout << max(max(solve(n, 0), solve(n, 1)), solve(n, 2)); //Note :- max always has two parameters.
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