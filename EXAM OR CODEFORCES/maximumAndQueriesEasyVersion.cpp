#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, q; cin >> n >> q;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {cin >> v[i];}
    while(q--) 
    {
        int k; cin >> k;
        vector<int> a = v;
        int ans = 0;
        for (int i = 62; i >= 0; i--)
        {
            int mn = 0;
            for (int j = 0; j < n; j++)
            {
                if (a[j] & (1LL << i)) {continue;}
                else 
                {
                    int req = (1LL << i) - (a[j] % (1LL << i));
                    mn += req;
                }
                if (mn > k) {break;}
            } 
            if (mn <= k)
            {
                k -= mn;
                ans |= (1LL << i);
                for (int j = 0; j < n; j++) 
                {
                    if (a[j] & (1LL << i)) {continue;}
                    else 
                    {
                      int req = (1LL << i) - (a[j] % (1LL << i));
                      a[j] += req;  
                    }
                }
            } 
        }
        cout << ans << "\n";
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