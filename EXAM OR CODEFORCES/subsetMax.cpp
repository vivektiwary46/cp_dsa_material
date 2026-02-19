#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int ac[101] = {0};
    for (auto &x : v) { cin >> x; ac[x]++; } 
    int ans = 0;
    for (int i = 0; i < 101; i++)
    {
        if (ac[i] != 0)
        {
            ac[i]--;
        }
        else 
        {
            ans += i;
            break;
        }
    }
    for (int i = 0; i < 101; i++)
    {
        if (ac[i] != 0)
        {
            ac[i]--;
        }
        else 
        {
            ans += i;
            break;
        }
    }
    cout << ans << "\n";    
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