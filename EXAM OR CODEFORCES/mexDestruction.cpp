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
    int cnt = 0; 
    for (int i = 0; i < n; i++) 
    {
        if (v[i] == 0) {cnt++;}
    }
    if (cnt == n) {cout << 0 << "\n"; return;}
    int l = 0, r = n-1;
    while (l < n && v[l] == 0) {l++;}
    while (r >= 0 && v[r] == 0) {r--;}
    int ok = 1;
    for (int i = l; i <= r; i++)
    {
        if (v[i] == 0) {ok = 0; break;}
    }
    if (ok) {cout << 1 << "\n";}
    else {cout << 2 << "\n";}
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