#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (auto &x : a) {cin >> x;}
    sort(a.begin(), a.end());
    vector<int> sa, sb;
    
    if (k == 1)
    {
        sa.pb(a[n-1]);
        for (int i = 0; i <= n-2; i++)
        {
            sb.pb(a[i]);
        }
        cout << *min_element(sa.begin(), sa.end()) + *max_element(sa.begin(), sa.end()) + *min_element(sb.begin(), sb.end()) + *max_element(sb.begin(), sb.end());
        cout << "\n";
        return;
    }
    else
    {
        for (int i = n-1; i >= n-k-1; i--)
        {
            if (i == n-2) {continue;}
            else {sa.pb(a[i]);}
        }
        for (int i = 0; i <= n-k-2; i++)
        {
            sb.pb(a[i]);
        }
        sb.pb(a[n-2]);
        cout << *min_element(sa.begin(), sa.end()) + *max_element(sa.begin(), sa.end()) + *min_element(sb.begin(), sb.end()) + *max_element(sb.begin(), sb.end());
        cout << "\n";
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