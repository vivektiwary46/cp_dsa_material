#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int position;
    cin >> position;

    pair<int, string> p[n];
    for (int i = 0; i < n; i++)
    {
        cin >> p[i].second;
        cin >> p[i].first;
    }

    sort(p, p + n);

    cout << p[n-position].second << endl;

    

    return 0;
}
