#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

bool check(vector<int> &a, int index, int x)
{
    for (int i = 0; i < index; i++)
    {
        if (a[i] > x) {return false;}
    }
    return true;
}
void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {cin >> v[i];}
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        if (check(v, i, v[i])) {ans.pb(1);}
        else {ans.pb(0);}
    }
    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }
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