#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int n; cin >> n; 
    vector<int> a(n), e, o, v;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] % 2 == 0) {e.push_back(a[i]);}
        else {o.push_back(a[i]);}
    }
    if (o.size() == 0) {cout << 0 << endl; return;}
    else if (e.size() == 0) 
    {
        if (o.size() % 2 == 0) {cout << o.size() / 2 << endl; return;}
        else {cout << (o.size() / 2) + 1 << endl; return;}
    }
    else 
    {
        v.push_back(o[0]), v.push_back(e[0]);
        for (int i = 1; i < e.size(); i++) {v.push_back(e[i]);}
        for (int i = 1; i < o.size(); i++) {v.push_back(o[i]);}
        int p[n];
        p[0] = v[0];
        for (int i = 1; i < n; i++)
        {
            p[i] = p[i-1] + v[i]; 
        }
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (p[i] % 2 != 0) {cnt++;} 
        }
        cout << cnt << endl;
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