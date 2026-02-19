#include<bits/stdc++.h>
using namespace std;
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, m; cin >> n >> m;
    string a, b; cin >> a >> b;
    string c = a+b;
    vector<int> v(26);
    for (int i = 0; i < n+m; i++)
    {
        v[122- (int)c[i]]++;
    }
    int cnt = 0;
    for (int i = 0; i < 26; i++)
    {
        if (v[i] == 0) {cnt++;}
    }
    if (cnt == 0) {cout << "No\n";}
    else {cout << "Yes\n";}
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