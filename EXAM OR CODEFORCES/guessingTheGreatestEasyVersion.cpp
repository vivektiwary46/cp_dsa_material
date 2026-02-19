#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp  make_pair

map<pair<int, int>, int> m;
int query(int l, int r)
{
    if (m.find(mp(l,r))!=m.end()) {return m[mp(l,r)];}
    cout <<"? "<< l << " " << r << endl;
    int z;
    cin >> z;
    m[mp(l,r)] = z;
    return z;
}
void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int l = 1, r = n;
    while ( (r-l) > 1 )
    {
        int mid = (l+r)/2;
        int z = query(l, r);
        if (z <= mid)
        {
            int x = query(l, mid);
            {
                if (x == z){r = mid;}
                else {l = mid;}
            }
        }
        else 
        {
            int x = query(mid, r);
            if (x == z) {l = mid;}
            else {r = mid;}
        }
    }
    int z = query(l,r);
    if (z == l) {cout <<"! " << r << endl;}
    else {cout <<"! " << l << endl;}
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