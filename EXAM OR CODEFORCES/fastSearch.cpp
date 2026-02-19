#include<bits/stdc++.h>
using namespace std;
#define int long long
 
int lower(vector<int>& v, int x)
{
    int l = 0; int r = v.size()-1;
    int pos = v.size();
    while (r >= l)
    {
        int m = l + (r-l)/2;
        if (v[m] >= x) {pos = m; r = m -1;}
        else {l = m + 1;}
    }
    return pos;
}
 
int upper(vector<int>& v, int x)
{
    int l = 0; int r = v.size()-1;
    int pos = -1;
    while (r >= l)
    {
        int m = l + (r-l)/2;
        if (v[m] <= x) {pos = m; l = m + 1 ;}
        else {r = m - 1;}
    }
    return pos;
}
 
 
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &x : v) {cin >> x;}
    sort(v.begin(), v.end());
    int q;
    cin >> q;
    int l, r;
    while (q--)
    {
        cin >> l >> r;
        int a = lower(v, l);
        int b = upper(v, r);
        cout << b - a + 1 << " ";
        
    }
    return 0;
}