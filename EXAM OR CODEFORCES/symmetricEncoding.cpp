#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    map<char, int> m1;
    for (auto &x : s) { m1[x]++; }
    vector<char> v;
    for (auto &x : m1) { v.pb(x.first); }
    sort(v.begin(), v.end());
    map<char,char> m2;
    int sz = v.size();

    for (int i = 0; i < sz/2; i++) {
        m2[v[i]] = v[sz-1-i];
        m2[v[sz-1-i]] = v[i];
    }

    if (sz % 2 != 0) { m2[v[sz/2]] = v[sz/2]; }

    for (int i = 0; i < n; i++)
    {
        char x = s[i];
        s[i] = m2[x];
    }

    cout << s << "\n";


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