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
        vector<int> arr(n);
        for (int i=0; i<n; i++)
        {
            cin >> arr[i];
        }
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++)
        {
            mp[arr[i]]++;
        }

        vector<int> freq;
        for (auto x : mp)
        {
            freq.push_back(x.second);
        }

        sort(freq.begin(), freq.end(), greater<int>());

        int ans = 0, freqCnt = 0;
        for (int i = 0; i < freq.size(); i++)
        {
            freqCnt += freq[i];
            int d = i + 1;
            int len = (freqCnt / d) * d;
            ans = max(ans, len);
        }

        cout << ans << endl;
    }
    return 0;
}