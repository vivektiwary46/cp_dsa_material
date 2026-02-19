//Question Link :-  https://cses.fi/problemset/task/1746/
//Good question :- try to write iterative code for this.
#include<bits/stdc++.h>
using namespace std;
#define f first
#define s second
#define mp make_pair
#define pb push_back
//Discussed in the class 21 of codeISM.
int n, m;
vector<int> vec;
const int mx = 1e5 + 1;
const int mod = 1e9 + 7;
int dp[mx][101];
//dp[i][prev] = it denotes the number of ways to fill the array starting from ith index
//from left to right manner considering the previous element is prev.
int solve(int i, int prev)
{
    if (i == n) {return 1;} 
    if (dp[i][prev] != -1) {return dp[i][prev];}
    int ans = 0;
    if (vec[i] != 0)
    {
        if (prev == 0 || abs(prev - vec[i]) <= 1)
        {
            ans = (ans + solve(i + 1, vec[i])) % mod;
        }
    } 
    else if (vec[i] == 0)
    {
        if (prev == 0)
        {
            for (int j = 1; j <= m; j++)
            {
                ans = (ans + solve(i + 1, j)) % mod;
            }
        }
        else if (prev != 0)
        {
            for (int j = max(1, prev - 1); j <= min(m, prev + 1); j++)
            {
                ans = (ans + solve(i + 1, j)) % mod;
            }
        }
    }
    dp[i][prev] = ans;
    return ans;
}

void VivekTiwary_1092()
{
    cin >> n >> m;
    vec.resize(n);
    for (auto &x : vec) {cin >> x;}
    for (int i = 0; i < mx; i++)
    {
        for (int j = 0; j < 101; j++)
        {
            dp[i][j] = -1;
        }
    }
    cout << solve(0, 0); 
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