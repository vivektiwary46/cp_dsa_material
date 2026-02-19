#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 201;
int sieve[N];
vector<int> v;
void preCompute()
{
    for (auto &x : sieve)
    {
        x = 1;
    }
    sieve[0] = 0;
    sieve[1] = 0;
    for (int i = 2; i * i <= N; i++)
    {
        if (sieve[i] == 1)
        {
            for (int j = i * i; j <= N; j = j + i)
            {
                sieve[j] = 0;
            }
        }
    }
    for (int i = 1; i<=N; i++)
    {
        if (sieve[i] == 0)
        {
            v.push_back(i);
        }
    }
}


void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int arr[n];
    for (auto &y : arr)
    {
        cin >> y;
    }
    unordered_map<int, int> mp;
    for (int i=0; i<n; i++)
    {
        for (auto it : v)
        {
            if (mp.find(it-arr[i])!=mp.end())
            {
                cout << mp[it-arr[i]] + 1 << " " << i+1 << '\n';
                return;
            }
        }
        mp[arr[i]] = i;
    }
    cout << -1 << '\n';
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    preCompute();
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}