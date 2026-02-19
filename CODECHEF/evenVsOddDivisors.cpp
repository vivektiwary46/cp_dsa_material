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
    vector<int> v;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            int div1 = i, div2 = (n/i);
            if (div1 != div2) {v.pb(div1); v.pb(div2);}
            else {v.pb(div1);}
        }
    }
    int odd = 0, even = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] % 2 == 0) {even++;}
        else {odd++;}
    }
    if (even > odd) {cout << 1 << "\n";}
    else if (even == odd) {cout << 0 << "\n";}
    else {cout << -1 << "\n";}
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