#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int level = 0;
    int valleys = 0;
    int n;
    cin >> n;
    string s;
    cin >> s;
    for (const char &c : s)
    {
        if (c == 'U')
        {
            if (level == -1)
            {
                valleys++;
            }
            level++;
        }
        else
        {
            level--;
        }
    }
    cout << valleys;
    return 0;
}