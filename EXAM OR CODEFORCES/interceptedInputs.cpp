#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int k; cin >> k;
    vector<int> v(k);
    map<int, int> mp;
    for (auto &x: v) {cin >> x; mp[x]++;}
    int n = k-2;
    for (int i = 1; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            if (mp.find(i) != mp.end() && mp.find(n/i) != mp.end())
            {
                if (i == n/i)
                {
                    if (mp[i] >= 2) {cout << i << " " << i << "\n"; return;}
                    else {continue;}
                }
                cout << i << " " << n/i << "\n"; return;
            }  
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