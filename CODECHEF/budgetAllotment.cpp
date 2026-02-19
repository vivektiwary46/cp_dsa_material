#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> vec(n);
        for (int i = 0; i < n; i++)
        {
            cin >> vec[i];
        }
        sort(vec.begin(), vec.end());
        int extra = 0;
        int cnt = 0;
        for (int i = n-1; i >= 0; i--)
        {
            if (vec[i] > x)
            {
                extra = extra + ( vec[i] - x );
                cnt++;
            }

            if (vec[i] == x)
            {
                cnt++;
            }

            else if (vec[i] < x)
            {
                if (extra < (x - vec[i]))
                {
                    break;
                }

                else if (extra >= (x - vec[i]))
                {
                    extra = extra - (x-vec[i]);
                    cnt++;
                }
            }
        }
        cout << cnt <<endl;
    }
    return 0;
}