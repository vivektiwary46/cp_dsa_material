#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int sum = 0;
    int l = 0, r = 0;
    for (auto &x : v) {cin >> x;}
    for (int i = 1; i <= n; i++)
    {
        int temp = 0;
        for (int j = i; j <= n; j++)
        {
            if (i == j) {continue;}
            else if ((v[i] + v[j] + temp) > sum)
            {
                sum = v[i] + v[j] + temp;
                temp = sum - v[i];
                l = i , r = j;
            }

        }
    }
    
    if (sum == 0) { cout << 0 << "\n";}
    else if (sum != 0)
    {
        int cnt = 0;
        for (int i = l; i <= r; i++)
        {
            if (v[i] < 0) { cnt++; }
        }
        cout << cnt << "\n";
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