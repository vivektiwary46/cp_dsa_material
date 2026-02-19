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
    vector<int> a(n), b(n);
    map<int, int> ma, mb, mer;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i]; 
        ma[a[i]]++;
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i]; 
        ma[b[i]]++;
    }
    for (auto &x : ma)
    {
        if (mb.find(x.f) != mb.end())
        {
            mer[x.f] = x.s + mb[x.f];
        }
        else {mer[x.f] = x.s;}
    }
    for (auto &x : mb)
    {
        if (ma.find(x.f) == ma.end())
        {
            mer[x.f] = x.s;
        }
    }
    int maxfreq = 0;
    for (auto &x : mer)
    {
        maxfreq = max(maxfreq, x.s);
    }
    cout << maxfreq << endl;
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