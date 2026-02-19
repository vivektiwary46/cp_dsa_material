//Logic :- agar a = 2 , b = 3 , c = 4 hai toh kabhi na kabhi wo a = 5, b = 5, c = 4 hoga hi
//lekin isme if else ka importance hai, see that, and read logic written in onlyPluses.cpp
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
        int a, b, c;
        cin >> a >> b >> c;
        int mx = 0;
        for (int i = 0; i <= 5; i++)
        {
            for (int j = 0; j <= 5; j++)
            {
                for (int k = 0; k <= 5; k++)
                {
                    if (i + j + k > 5)
                    {
                        continue;
                    }
                    else
                    {
                        mx = max(mx, (a + i) * (b + j) * (c + k));
                    }
                }
            }
        }

        cout << mx << endl;
    }
    return 0;
}