#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        v.push_back(k+i);
    }
    int x = accumulate(v.begin(), v.end(), 0);
    int sum1 = abs(x - 2*v[0]);
    for (int i = 2; i < n; i ++)
    {
        int sum2 = abs(accumulate(v.begin(), v.begin() + i, 0) - accumulate(v.begin() + i, v.end(), 0));
        int sum1 = min(sum1, sum2);
    }
    cout << sum1 << "\n";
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