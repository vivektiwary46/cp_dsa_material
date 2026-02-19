#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int pf[N];
int a[N];

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    pf[0] = a[0];
    for (int i = 1; i < n; i++)
    {
        pf[i] = pf[i - 1] + a[i];
    }
    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0 && pf[n - 1] != 0)
        {
            int x = pf[i - 1];
            int y = pf[n - 1] - pf[i];
            if (abs(x - y) == 1)
            {
                ans += 1;
            }

            else if (x == y)
            {
                ans += 2;
            }

            else if (abs(x - y) > 1)
            {
                continue;
            }
        }

        else if (pf[n - 1] == 0)
        {
            cout << n * 2 << '\n';
            return;
        }
    }
    cout << ans << '\n';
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