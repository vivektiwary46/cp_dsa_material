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
        int n, d;
        cin >> n >> d;
        vector<int> vec(n);
        for (int i = 0; i < n; i++)
        {
            cin >> vec[i];
        }

        int cnt = 0;

        for (int i = 0; i < n; i++)
        {
            if (vec[i] <= d)
            {
                if (i + 1 < n && vec[i + 1] > d)
                {
                    cnt++;
                }
            }

            else if (vec[i] > d && i == 0)
            {
                cnt++;

                if (i + 1 < n && vec[i + 1] <= d)
                {
                    cnt++;
                }

            }

            else if (vec[i] > d)
            {

                if (i + 1 < n && vec[i + 1] <= d)
                {
                    cnt++;
                }
            }
        }

        cout << cnt << endl;
    }
    return 0;
}