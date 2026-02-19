#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092() {
    int n, k;
    cin >> n >> k;
    map<int, vector<int>> m;

    for (int i = 0; i < k; ++i) {
        int brand, cost;
        cin >> brand >> cost;
        m[brand].pb(cost);
    }

    for (auto &pair : m) {
        sort(pair.second.begin(), pair.second.end(), greater<int>());
    }
    
    vector<int> maxprofit;
    for (auto &pair : m) 
    {
        int brandprofit = 0;
        for (int cost : pair.second) 
        {
            brandprofit += cost;
        }
        maxprofit.pb(brandprofit);
    }
    sort(maxprofit.begin(), maxprofit.end(), greater<int>());
    int sum = 0;
    for (int i = 0; i < min(n, (int)maxprofit.size()); ++i) 
    {
        sum += maxprofit[i];
    }
    
    cout << sum << "\n";
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        VivekTiwary_1092();
    }
    return 0;
}
