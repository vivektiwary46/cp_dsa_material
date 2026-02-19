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
    vector<int> v(n);
    for (auto &x : v) {cin >> x;}
    sort(v.begin(), v.end());
    
    for (int i = 1; i <= 2048; i++)
    {
        vector<int> b;
        for (int j = 0; j < n; j++)
        {
            b.push_back(i^v[j]);
        }
        sort(b.begin(), b.end());
        if (b == v) {cout << i << "\n"; return;}
    }
    cout << -1 << "\n";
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