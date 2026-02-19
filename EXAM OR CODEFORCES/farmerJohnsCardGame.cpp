#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, m; cin >> n >> m;
    bool ok = 1;
    vector<int> per(n);
    for (int i = 0; i < n; i++)
    {
        int x = 0;
        for (int j = 0; j < m; j++)
        {
            int a; cin >> a;
            if (j == 0) {x = a % n;}
            if (a % n != x) {ok = 0;}
        }
        per[x] = i;
    }
    if (ok) 
    {
        for (int i = 0; i < n; i++)
        {
            cout << per[i] + 1 << " \n"[i == n - 1];
        }
    }
    else {cout << -1 << "\n";}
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