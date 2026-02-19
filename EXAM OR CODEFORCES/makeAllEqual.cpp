#include <bits/stdc++.h>
using namespace std;
#define int long long


void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> a(n);
    for(int &x : a) cin >> x;

    vector<int> freq(n + 1);
    for(int x : a) freq[x]++;
    int mx = 0;
    for (int i = 0; i < freq.size() ; i++)
    {
        if (freq[i] > mx)
        {
            mx = freq[i];
        }
    }
    cout << n - mx << '\n';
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