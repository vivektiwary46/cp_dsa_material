#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[102][102];

bool check(int i, int j)
{
    int x = a[i][j];
    if (x > a[i][j + 1] && x > a[i][j - 1] && x > a[i + 1][j] && x > a[i - 1][j])
    {
        return true;
    }
    else
    {
        return false;
    }
}

int solve(int a, int b, int c, int d)
{
    int x = max(a, b);
    int y = max(c, d);
    return max(x, y);
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int rows, coloumns;
        cin >> rows;
        cin >> coloumns;
        for (int i = 1; i <= rows; i++)
        {
            for (int j = 1; j <= coloumns; j++)
            {
                cin >> a[i][j];
            }
        }

        for (int j = 0; j < coloumns + 2; j++)
        {
            a[0][j] = 0;
            a[rows + 1][j] = 0;
        }

        for (int i = 0; i < rows + 2; i++)
        {
            a[i][0] = 0;
            a[i][coloumns + 1] = 0;
        }

        for (int i = 1; i <= rows; i++)
        {
            for (int j = 1; j <= coloumns; j++)
            {
                if (check(i, j))
                {
                    a[i][j] = solve(a[i][j + 1], a[i][j - 1], a[i + 1][j], a[i - 1][j]);
                }
            }
        }

        for (int i = 1; i <= rows; i++)
        {
            for (int j = 1; j <= coloumns; j++)
            {
                cout << a[i][j] << " ";
                
            }
            cout << endl;
        }
    }
    return 0;
}