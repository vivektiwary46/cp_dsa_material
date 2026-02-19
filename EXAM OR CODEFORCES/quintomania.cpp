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
    for (auto &x : v) {cin >> x;}
    for (int i = 0; i < n-1; i++)
    {
        if (abs(v[i+1] - v[i]) != 5 && abs(v[i+1] - v[i]) != 7)
        {
            cout << "NO\n";
            return;
        }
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