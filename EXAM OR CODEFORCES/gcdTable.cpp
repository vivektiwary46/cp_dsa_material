#include <bits/stdc++.h>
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
    map<int, int, greater<int>> mp;
    for (int i = 0; i < n * n; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }
    vector<int> ans;
    for (auto x = mp.begin(); x != mp.end();)
    {
        if (x->s > 0)
        {
            mp[x->f]--;
            for (int i = 0; i < ans.size(); i++)
            {
                mp[__gcd(ans[i], (x->f))] -= 2;
            }
            ans.push_back(x->f);
        }
        else
        {
            x++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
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