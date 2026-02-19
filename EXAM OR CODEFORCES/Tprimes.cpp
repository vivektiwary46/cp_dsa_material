#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    n = 1e6;
    bool a[n + 1];
    for (int i = 0; i < n + 1; i++)
    {
        a[i] = 1;
    }
    a[0] = 0;
    a[1] = 0;

    for (int i = 2; i <= sqrt(n); i++)
    {
        if (a[i] == 1)
        {
            for (int j = i * i; j < n + 1; j = j + i)
            {
                a[j] = 0;
            }
        }
    }

    map<int, int> m;
    for (int i = 2; i <= 1e6; i++)
    {
        if (a[i] == 1)
        {
            int x;
            x = i * i;
            m[x] = 1;
        }
    }

    int t;
    cin >> t;
    int arr[t];
    for (int i = 0; i < t; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < t; i++)
    {
        if (m[arr[i]] == 1)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}