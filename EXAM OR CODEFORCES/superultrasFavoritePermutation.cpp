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
    if (n == 1) {cout << 1 << "\n"; return;}
    if (n < 5) {cout << -1 << "\n"; return;}
    vector<int> e, o;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0 && i != 4) {e.pb(i);}
        else if (i % 2 != 0 && i != 5) {o.pb(i);}
    }
    for (int i = 0; i < o.size(); i++)
    {
        cout  << o[i] << " ";
    }
    cout << 5 << " " << 4 << " ";
    for (int i = 0; i < e.size(); i++)
    {
        cout  << e[i] << " ";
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