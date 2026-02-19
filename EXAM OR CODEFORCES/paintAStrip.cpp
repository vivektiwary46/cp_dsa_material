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
    if (n == 1)  {cout << 1 << "\n"; return;}
    if (n == 2 || n == 3 || n == 4) {cout << 2 << "\n"; return;}
    int cnt = 2;
    int l = 4;
    bool ok = false;
    while (!ok)
    {
        l = (l+1)*2;
        cnt += 1;
        if (l >= n) {ok = true;}   
    }
    cout << cnt << "\n";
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