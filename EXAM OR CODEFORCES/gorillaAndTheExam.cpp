#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, k; cin >> n >> k;
    vector<int> v(n);
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        int x; cin >> x;
        mp[x]++;
    }
    vector<int> freq;
    for (auto &p : mp)
    {
        freq.pb(p.second);
    }
    sort(freq.begin(), freq.end());
    if (k == 0) {cout << freq.size() << "\n"; return;}
    if (k == n) {cout << 1 << "\n"; return;}
    int x = k;
    int cnt = 0;
    int sum = 0;
    for (int i = 0; i < freq.size(); i++)
    {
        if (sum + freq[i] > x) { break; }
        else
        {
            sum += freq[i];
            cnt++;
        }
    }
    cout << freq.size() - cnt << "\n";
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