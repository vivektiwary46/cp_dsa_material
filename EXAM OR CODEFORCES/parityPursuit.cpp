#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> a(n);
    vector<int> even, odd;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] & 1) {odd.pb(a[i]);}
        else {even.pb(a[i]);}
    }

    if (abs((int)even.size() - (int)odd.size()) <= 1) 
    {
        cout << 0; return;
    }

    sort(even.begin(), even.end());
    sort(odd.begin(), odd.end());

    int diff = abs((int)even.size() - (int)odd.size()) - 1;
    int minsum = 0;

    if (even.size() > odd.size())
    {
        for (int i = 0; i < diff; i++)
        {
            minsum += even[i];  
        }
    }
    else
    {
        for (int i = 0; i < diff; i++)
        {
            minsum += odd[i];  
        }
    }

    cout << minsum;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}
