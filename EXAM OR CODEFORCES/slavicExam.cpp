#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    string s, t;
    cin >> s >> t;
    int n = s.size();
    int m = t.size();

    int i = 0;
    for (int j = 0; j < m; j++)
    {
        while ((i < n) && (s[i] != t[j]))
        {
            if (s[i] == '?')
            {
                s[i] = t[j];
                break;
            }
            i++;
        }

        if ((i < n) && s[i] == t[j])
        {
            i++;
        }

        else
        {
            cout << "NO" << "\n";
            return;
        }
    }

    cout << "YES" << "\n";

    while (i < n)
    {
        if ( s[i] == '?')
        {
            s[i] = 'a';
        }
        i++;
    }

    cout << s << "\n";
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}