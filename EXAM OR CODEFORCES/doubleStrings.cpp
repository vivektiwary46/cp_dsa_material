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
    unordered_map<string, bool> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
        mp[s[i]] = true;
    }

    for (int i = 0; i < n; i++)
    {
        bool ok = false;
        for (int j = 1; j < s[i].length(); j++)
        {
            string pre = s[i].substr(0,j);  string suff = s[i].substr(j, s[i].length() - 1);
            if (mp[pre] && mp[suff]) { ok = true; }
        }
        if (ok == true) {cout << 1;}
        else {cout << 0;}
    }
    cout << "\n";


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