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
    vector<int> ans(n);
    int x = n/2;
    ans[0] = ans[x] = ans[n-1] = 1;
    int cnt = 2; 
    for (int i = 1; i < n; i++)
    {
        if (ans[i] == 1) {continue;}
        else {ans[i] = cnt++;}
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