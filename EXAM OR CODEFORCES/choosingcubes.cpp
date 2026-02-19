 //This question tells the setup for void function.

#include <bits/stdc++.h>
using namespace std;

void solve()         
{
    int n, f, k;
    cin >> n >> f >> k;
    vector<int> vec(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }

    int x;
    x = vec[f - 1];

    sort(vec.begin(), vec.end());
    reverse(vec.begin(), vec.end());

    int l = 0, m = 0;
    for (int i = 0; i < k; i++)
    {
        if (vec[i] == x)
        {
            l = 1;
        }
    }

    for (int i = k; i < n; i++)
    {
        if (vec[i] == x)
        {
            m = 1;
        }
    }
    if (l == 1 && m == 1)
    {
        cout << "MAYBE" << endl;
    }
    else if (l == 1)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}