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
        int x, y, z, k;
        cin >> x >> y >> z >> k;
        
        int ans = 0;
        int ways;
        for (int a = 1; a <= x; a++)
        {
            for (int b = 1; b <= y; b++)
            {
                
                int f1 = 0, f2 = 0;
                if (k % (a*b) == 0)
                {
                    f1 = 1;
                }
                if (k/(a*b) <= z)
                {
                    f2 = 1;
                }

                if (f1 == 1 & f2 == 1)
                {
                    int side1 = a;
                    int side2 = b;
                    int side3 = k/(a*b);
                    int ways = (x-side1+1);
                    ways *= (y-side2+1);
                    ways *= (z-side3+1);
                    
                    ans = max(ans, ways);
                }

                
            }
        }
        cout << ans << endl;
    }

        return 0;
}