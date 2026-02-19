#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int n, k; cin >> n >> k;
    if (n == k) {cout << 1 << endl; return;}
    if (n&1) 
    {
        if ((n-k) % (k-1) == 0) {cout << (n-k)/(k-1) + 1 << endl;}
        else {cout << (n-k)/(k-1) + 2 << endl;}
    }
    if (!(n&1))
    {
        if (n % (k-1) == 0) {cout << (n)/(k-1) << endl;}
        else {cout << (n)/(k-1) + 1 << endl;}
    }    
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}