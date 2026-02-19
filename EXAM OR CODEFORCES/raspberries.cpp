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
    vector<int> a(n);
    int even = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] % 2 == 0) {even++;}
    }
    if (k == 2) {cout << max(0LL, 1LL - even) << endl; return;}
    int minopr = k;
    for (int i = 0; i < n; i++)
    {
        int opr = (k - (a[i] % k)) % k;
        minopr = min(minopr, opr);
    }
    if (k == 4)
    {
        minopr = min(minopr, max(0LL, 2LL - even));
    }
    cout << minopr << endl;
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