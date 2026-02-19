#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    int cnt = 0;
    while(n!=1)
    {
        if (!(n & (n-1))) {n = n>>1; cnt++;}
        else 
        {
            int x = floor(log2(n));
            unsigned long long p = 1LL << x;
            n = n - p;
            cnt++;
        }
    }
    if (cnt%2 == 0) {cout << "Richard\n";}
    else {cout << "Louise\n";}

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