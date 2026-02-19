#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

int sum(int x)
{
    return (x * (x+1)) / 2;
}

int rp(int p, int lftlen, int rgtlen) //rp = required pillows
{
    int leftpillow = 0, rightpillow = 0;
    if (p > lftlen) {leftpillow = sum(p - 1) - sum(p - 1 - lftlen);}
    else {leftpillow = sum(p - 1) + (lftlen - (p - 1));}

    if (p > rgtlen) {rightpillow = sum(p - 1) - sum(p - 1 - rgtlen);}
    else {rightpillow = sum(p - 1) + (rgtlen - (p - 1));}
    
    return leftpillow + p + rightpillow;
}
void VivekTiwary_1092()
{
    int n, m, k;
    cin >> n >> m >> k;
    int l = 1, r = m, ans = 1;
    while (l <= r)
    {
        int mid = l + (r-l) / 2;
        int totalpillows = rp(mid, k-1, n-k);
        if (totalpillows <= m) {l = mid + 1; ans = mid;}
        else {r = mid - 1;}       
    }
    cout << ans;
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