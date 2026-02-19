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
    vector<int> v(n);
    for (int i = 0; i < n; i++) {cin >> v[i];}
    for (int i = 1; i < n; i++)
    {
        if (v[i - 1] > v[i]) {cout << "NO\n"; return;}
        v[i] -= v[i-1];
        v[i-1] = 0;
    }
    cout << "YES\n";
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