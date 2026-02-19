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
        int x, y, z;
        cin >> x >> y >> z;
    
        int diff = z - (x * y);
        if (diff > 0)
        {
            cout << 0 << endl;
        }

        else if (diff == 0)
        {
            cout << 0 << endl;
        }
        
        else if (diff < 0)
            {
                if (((x * y) - z) % y != 0)
                {
                    cout << ((x * y) - z) / y + 1 << endl;
                }

                else
                {
                    cout << ((x * y) - z) / y << endl;
                }
            }

        
    }
    return 0;
}    