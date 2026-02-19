#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
//jangly, what an appraoch!!
void VivekTiwary_1092()
{
    int n, k; cin >> n >> k;
    vector<int> v(n);
    unordered_map<int, int> freq;
    for (auto &x : v)
    {
        cin >> x;
        freq[x]++;
    }
    int cnt = 0;
    for (int i = 1; i <= k/2; i++)
    {
        if ((i*2) == k) {cnt += freq[i]/2;}
        else if (freq[i] > 0 && freq[k-i] > 0)
        {
            cnt += min(freq[i], freq[k-i]);
        }
    }
    cout << cnt << "\n";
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