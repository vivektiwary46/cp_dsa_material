#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int sume = 0; 
    int sumo = 0;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0) {sume += v[i];}
        else {sumo += v[i];}
    }
    int o = n/2;
    int e = (n+1)/2;
    if ((sumo % o == 0) && (sume % e == 0) && (sumo/o) == (sume/e))
    {
        cout << "YES\n";
    }
    else {cout << "NO\n";}
    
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