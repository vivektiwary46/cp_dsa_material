//Question Link :- https://atcoder.jp/contests/dp/tasks/dp_a
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
//This is a class question of codeISM.
vector<int> h;
vector<int> dp;

int f(int i) //f(i) is the minimum cost to reach ith stone.
{
    if (i == 0) {return 0;}
    if (i == 1) {return abs(h[1] - h[0]);}

    if (dp[i] != -1) {return dp[i];}
    int lc = f(i-1) + abs(h[i] - h[i-1]); //lc(last cost) means agar wo i-1 se jump kia to i toh min cost kya raha hoga.
    int ltlc = f(i-2) + abs(h[i] - h[i-2]); //ltlc(last to last cost) is agar wo i-2 se jump kia hoga toh min cost kya raha hoga.
    dp[i] = min(lc, ltlc);

    return dp[i];
}
void VivekTiwary_1092()
{
    int n; cin >> n;
    h.resize(n); dp.resize(n);
    fill(dp.begin(), dp.end(), -1);
    for (auto &x : h) {cin >> x;}
    cout << f(n-1);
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