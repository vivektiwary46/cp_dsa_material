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

        int n, m;
        cin >> n >> m;
        char arr[n + 1][m + 1];
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                cin >> arr[i][j];
            }
        }

        int count = 0, row, firstHash = -1;
        for (int i = 1; i <= n; i++)
        {
            int currentCount = 0, eachRowFirstHash = -1;
            for (int j = 1; j <= m; j++)
            {
                if (arr[i][j] == '#')
                {
                    currentCount++;
                    if (eachRowFirstHash == -1)
                    {
                        eachRowFirstHash = j;
                    }
                }

                if (currentCount > count)
                {
                    count = currentCount;
                    firstHash = eachRowFirstHash;
                    row = i;
                }
            }
        }

        int coloumn = firstHash + (count >> 1);   // >> is right shift operator , count >> 1 means count / 2;
        cout << row << " " << coloumn << endl;
    }
    return 0;
}