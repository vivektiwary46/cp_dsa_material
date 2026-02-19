#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int fn = 1, sn = n-1;
    int LCM = 2e18;
    for (int d = 2; d <= sqrt(n); d++)
    {
        if (n % d == 0)
        {
            int a = d, b = n-d;
            int lcm = (a/__gcd(a,b) * b);
            if (lcm < LCM) {LCM = lcm; fn = a, sn = b;}

            int a1 = (n/d), b1 = n-(n/d);
            int lcm1 = (a1/__gcd(a1,b1) * b1);
            if (lcm1 < LCM) {LCM = lcm1; fn = a1, sn = b1;}

        }
    }
    cout << fn << " " << sn << "\n";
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