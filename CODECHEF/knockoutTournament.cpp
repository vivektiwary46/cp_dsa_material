#include <bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n = 16;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        v.push_back(arr[i]);
    }

    sort(v.begin(), v.end());
    int store = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (v[j] == arr[i])
            {
                store = j;
                if ((j - 0) >= 7 && (j - 0) <= 14)
                {
                    cout << 3 << ' ';
                }

                else if ((j - 0) >= 3 && (j - 0) < 7)
                {
                    cout << 2 << ' ';
                }

                else if ((j - 0) >= 1 && (j - 0) < 3)
                {
                    cout << 1 << ' ';
                }

                else if (j == 0)
                {
                    cout << 0 << ' ';
                }

                else 
                {
                    cout << 4 << ' ';
                }
            }
        }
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