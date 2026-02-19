#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb  push_back
void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int a[n];
    map<int, vector<int>> mp1;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        mp1[a[i]].pb(i);
    }
    vector<vector<int>> v1;
    for (auto &x : mp1) { v1.pb(x.second); }
    sort(v1.begin(), v1.end());

    int m;
    cin >> m;

    for (int i = 0; i < m; i++)
    {
        string s;
        cin >> s;
        if (s.size() != n) { cout << "NO\n"; }

        else 
        {
            map<char, vector<int>> mp2;
            for (int i = 0; i < n; i++)
            {
                mp2[s[i]].pb(i);
            }
            vector<vector<int>> v2;
            for (auto &x : mp2) { v2.pb(x.second); }
            sort(v2.begin(), v2.end());

            if (v1 == v2) { cout << "YES\n"; }
            else { cout << "NO\n"; }
        }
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