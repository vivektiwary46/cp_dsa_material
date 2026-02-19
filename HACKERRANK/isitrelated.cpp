#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    int t;
    cin >> t;
    while (t > 0)
    {
        string s;
        cin >> s;
        int b = s.size();
        int x = 0;
        for (int i = 0; i < b - 1; i++)
        {
            if (s[i] == 'i' && s[i + 1] == 't')
            {
                cout << "YES" << endl;
                x++;
                break;
            }
        }
        if (x == 0)
        {
            cout << "NO" << endl;
        }

        t--;
    }

    return 0;
}