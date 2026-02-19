//Question Link :- https://www.spoj.com/problems/ASSIGN/
//actually yaha lets say ek mask hai (101) for n = 3, so ye mask batayega ki
//3 mein se 2 topics assign karne ka kitna tarika hai, by seeing ki isme kitna
//setbits hai, aur phir let say k setbits hai toh, a[i][k] == 1 hai ki nahi ye
//check karega.
//k yaha pe kitna topics assign ho gaya hai represent kar raha hai, ya phir
//effectively represent kar raha hai index of topic to be assigned.
//aise sare 2^n binary ka use lagega.
//find its time complexity, but ye code tle de dega, the optimized code is
//written in assignAssignments2.cpp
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
int dp[1 << m][m];

int solve(int mask, int k) 
{
    int ans = 0;
    if (k == n) 
    {
        return 1;
    }
    if (dp[mask][k] != -1)
    {
        return dp[mask][k];
    }
        
    for (int i = 0; i < n; i++) 
    {
        if (a[i][k] == 1 && !(mask & (1 << i))) 
        {
            ans = ans + solve(mask | (1 << i), k + 1);
        }
    }
    return dp[mask][k] = ans;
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
    cout << solve(0, 0) << "\n";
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