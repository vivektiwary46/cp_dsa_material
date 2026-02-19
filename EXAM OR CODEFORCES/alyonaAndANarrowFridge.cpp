#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
// Note :- here order of the test cases is important, given order change nahi hona chahiye.
void VivekTiwary_1092()
{
    int n, h;
    cin >> n >> h;
    vector<int> a(n);
    for (auto &x : a) {cin >> x;}
    int l = 0, r = n - 1, ans = 1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        vector<int> b(m + 1);
        for (int i = 0; i < m + 1; i++)
        {
            b[i] = a[i];
        }
        sort(b.begin(), b.end());
        reverse(b.begin(), b.end());
        int sum = 0;
        for (int i = 0; i < m + 1; i += 2)
        {
            sum += b[i];
        }
        if (sum > h) {r = m - 1;}
        else {ans = m; l = m + 1;}
    }
    cout << ans + 1;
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