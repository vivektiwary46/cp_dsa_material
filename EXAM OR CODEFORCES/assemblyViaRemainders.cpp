#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    vector<int> v(n-1);
    for (auto &x : v) { cin >> x; }
    vector<int> a(n);
    int y = 0, t = 0;
    for (int i = 0; i < n-1; i++)
    {
        if (i == 0) 
        {
            a[i] = 501;
            y = a[i];
            t = v[i];
        }
        else 
        {
            a[i] = t + y;
            y = a[i];
            t = v[i];
        }
    }
    a[n-1] = t + y;
    for (auto x : a) { cout << x << " "; }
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