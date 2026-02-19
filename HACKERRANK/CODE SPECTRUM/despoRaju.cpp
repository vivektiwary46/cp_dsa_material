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
        vector<string> s(n);
        for (int i = 0; i < n; i++)
        {
            cin >> s[i];
        }

        int cnt = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == "1" && s[i + 1] == "0")
            {
                swap(s[i], s[i + 1]);
                cnt++;
            }
        }

        cout << cnt << endl;
    }
    return 0;
}