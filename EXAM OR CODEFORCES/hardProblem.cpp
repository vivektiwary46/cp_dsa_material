#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int m, a, b, c; cin >> m >> a >> b >> c;
    int rowa = min(a, m);
    int rowb = min(b, m);
    int sla = m - rowa;
    int slb = m - rowb;
    int rowc = min(c, sla+slb);
    cout << rowa + rowb + rowc << "\n";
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