#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int a, b, c, m;
    cin >> a >> b >> c >> m;
    vector<int> v;
    v.push_back(a);
    v.push_back(b);
    v.push_back(c);

    sort(v.begin(), v.end());

    if ( (v[1] - v[0]) <= m || (v[2] - v[0]) <= m )
    {
        cout << "YES" << '\n';
    }

    else if ( (v[2] - v[1]) <= m )
    {
        cout << "YES" << '\n';
    }

    else 
    {
        cout << "NO" << '\n';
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