#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;

    int arr[n + 2];
    for (int i = 2; i <= n + 1; i++)
    {
        arr[i] = 1;
    }
    for (int i = 2; i <= sqrt(n + 1); i++)
    {
        if (arr[i] == 1)
        {
            for (int j = i * i; j <= n + 1; j = j + i)
            {
                arr[j] = 2;
            }
        }
    }

    if (n == 2 || n == 1)
    {
        cout << 1 << endl;
    }
    else
    {
        cout << 2 << endl;
    }

    for (int i = 2; i <= n + 1; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}