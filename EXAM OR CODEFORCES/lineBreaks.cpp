#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092() {
    int n, m;
    cin >> n >> m;
    vector<string> v(n);
    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        a[i] = v[i].size();
    }

    int sum = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) 
    {
        if (sum + a[i] <= m) 
        {
            sum += a[i];
            ans = i + 1; 
        } else 
        {
            break;
        }
    }

    cout << ans << "\n";
}

int32_t main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
        VivekTiwary_1092();
    }

    return 0;
}
