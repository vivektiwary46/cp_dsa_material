#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

bool isSq(int n)
{
    int x = sqrt(n);
    return 1LL*x*x == n;
}
void VivekTiwary_1092()
{
    int n; cin >> n;
    int sum = 1LL * ((n)*(n+1))/2;
    if (isSq(sum)) {cout << -1 << " " << endl; return;}
    vector<int> p(n);
    iota(p.begin(),  p.end(), 1);
    for (int i = 1; i < n; i++)
    {
        int y = 1LL*((i)*(i+1))/2;
        if (isSq(y)) {swap(p[i], p[i-1]);}
    }
    for (auto &a : p) {cout << a << " ";}
    cout << endl;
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