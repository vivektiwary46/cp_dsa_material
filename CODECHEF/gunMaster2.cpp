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
        int vec[n];
        for (int i = 0; i < n; i++)
        {
            cin >> vec[i];
        }

        int cnt = 0;
        for (int i = 0; i < n; i++)
        {

            if (vec[i] > d && i == 0)
            {
                cnt++;
                vec[i] = 1;
            }

            else if (vec[i] > d)
            {
                vec[i] = 1;
            }

            else if (vec[i] <= d)
            {
                vec[i] = 0;
            }
        }

        

         for (int i = 0; i < n - 1; i++)
        {
             if (vec[i] == 0 && vec[i + 1] == 1)
             {
                 cnt++;
             }
        
            else if (vec[i] == 1 && vec[i + 1] == 0)
            {
                cnt++;
            }
        }

        cout << cnt << endl;
    }
    return 0;
}