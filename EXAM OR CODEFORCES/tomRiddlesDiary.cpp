#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    string s[n];
    for (auto &x : s) {cin >> x;}
    unordered_map<string, int> mp;
    for (int i = 0; i < n; i++)
    {
        string a = s[i];
        if (mp[a] != 0) { cout << "YES\n";}
        else { cout << "NO\n"; mp[a]++; }
    }
    
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}