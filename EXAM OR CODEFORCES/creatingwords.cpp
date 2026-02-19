#include <bits/stdc++.h>
using namespace std;
#define int long long

pair<string, string> swap(string a, string b)
{

    char temp = a[0];
    a[0] = b[0];
    b[0] = temp;
    return make_pair(a, b);
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--)
    {
        string a, b;
        cin >> a >> b;
        pair<string, string> ans = swap(a, b);
        cout << ans.first << " " << ans.second << endl;
    }

    return 0;
}