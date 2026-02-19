#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    string s, t;
    cin >> s >> t;
    
    int j = 0; 
    int n = t.size();
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == t[j] && j < n)
        {
            j++;
        }

        else if (s[i] == '?' && j < n)
        {
            s[i] = t[j];
            j++;
        }

        else if (s[i] == '?' && j >= n)
        {
            s[i] = 'a';
        }
    }

    if (j >= n)
    {
        cout << "YES" << '\n';
        cout << s << '\n';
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