#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

vector<int> a;
int trim(int l, int r)
{
    map<int, int> freq;
    int uniquecount = 0; 
    for (int i = l; i <= r; i++)
    {
        if (freq[a[i]]++ == 0)
        {
            uniquecount++;
        }
    }

    int minunique = uniquecount;
    for (int i = r + 1; i < a.size(); i++)
    {
        int start = i - (r - l + 1);
        if (--freq[a[start]] == 0)
        {
            uniquecount--;
        }
        if (freq[a[i]]++ == 0)
        {
            uniquecount++;
        }
        minunique = min(minunique, uniquecount);
    }

    return minunique;
}

void VivekTiwary_1092()
{
    int n, k, d;
    cin >> n >> k >> d;
    a.resize(n);
    for (auto &x : a)
    {
        cin >> x;
    }

    int ans = trim(0, d - 1);
    cout << ans << "\n";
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
