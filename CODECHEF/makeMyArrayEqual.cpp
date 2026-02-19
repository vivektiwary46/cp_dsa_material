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
        int n;
        cin >> n;
        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            if (temp != 0) mp[temp]++;  
        }
        if (mp.size() == 0 || mp.size() == 1) cout << "YES" << endl;    
        else cout << "NO" << endl;
    }
    return 0;
}