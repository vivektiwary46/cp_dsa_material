#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    for (int i = 0; i < n; i++)
    {
        bool ok = true; 
        for (int j = 0; j < n; j++)
        {
            if (i == j) {continue;}
            if (abs(v[i] - v[j]) % k == 0)
            {
                ok = false;
                break; 
            }
        }
        if (ok)
        {
            cout << "YES" << "\n";
            cout << i + 1 << "\n"; 
            return;
        }
    }
    cout << "NO" << "\n";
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
