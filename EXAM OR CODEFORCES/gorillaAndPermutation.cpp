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
        int n, m, k;
        cin >> n >> m >> k;
        vector<int> vec;
        for (int i = m+1; i <= n ; i++)
        {
            vec.push_back(i);
        }
        
        reverse(vec.begin(), vec.end());

        vector<int> vec1;
        for (int i = 1; i <= m; i++)
        {
            vec1.push_back(i);
        }

        vec.insert(vec.end(), vec1.begin(), vec1.end());

        for (int i = 0; i < n; i++)
        {
            cout << vec[i] << " ";
        }

        cout << endl;
    }
    return 0;
}