#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

const int m = 1e9 + 7;
const int n = 1e5 + 5;
int dp[n];


void VivekTiwary_1092()
{
    string s; cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'm' || s[i] == 'w')
        {
            cout << 0; return;
        }
    }
    dp[0] = 1, dp[1] = 1;  //dp[i] is returning ki ith character pe kitna candidate strings ban sakta hai.
    for (int i = 2; i <= s.size(); i++)
    {
        if (s.substr(i-2, 2) == "uu" || s.substr(i-2, 2) == "nn")
        {
            dp[i] = (dp[i-1] + dp[i-2]) % m;
        }
        else {dp[i] = dp[i-1];}
    }
    cout << dp[s.size()];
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