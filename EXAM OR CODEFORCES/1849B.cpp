#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        a[i] %= k;
        if (!a[i]) {a[i] = k;}
    }
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    stable_sort(p.begin(), p.end(),
    [&](int i, int j)
    {
        return a[i] > a[j];
    });
    for (int i = 0; i < n; i++)
    {
        cout << p[i] + 1 <<" \n"[i == n-1];
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}
