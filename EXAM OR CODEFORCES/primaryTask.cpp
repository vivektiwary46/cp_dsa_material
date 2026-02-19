#include <bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    string s = to_string(n);
    int x = s.size();
    if (x == 1 || x == 2)
    {
        cout << "NO" << '\n';
    }
    else if (s.substr(0, 2) == "10" && s.size() == 3)
    {
        if ((s[2] != '0') && (s[2]) != '1')
        {
            cout << "YES" << '\n';
        } 

        else
        {
            cout << "NO" << '\n';
        }
    }
    else if (s.substr(0, 2) == "10" && s.size() >= 3)
    {
        if (s[2] != '0')
        {
            cout << "YES" << '\n';
        }

        else
        {
            cout << "NO" << '\n';
        }
    }
    else
    {
        cout << "NO" << '\n';
    }
    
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