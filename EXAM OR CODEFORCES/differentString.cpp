#include<bits/stdc++.h>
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
        string s;
        cin >> s;
        string old = s;
        unordered_map<char, int> mp;
        for (int i=0; i<s.size(); i++)
        {
            mp[s[i]]++;
        }

        int len = mp.size();

        if (len == 1)
        {
            cout << "NO" << endl;
        }

        else
        {
            cout << "YES" << endl;
            sort(s.begin(), s.end());

            if (s == old)
            {
                swap(s[0], s[s.size()-1]);
                cout << s << endl;
            }

            else 
            {
                cout << s << endl;
            }

        }

    }
    return 0;
}