#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, s, m;
        cin >> n >> s >> m;
        
        pair<int, int> p[n];
        for (int i = 0; i < n; i++) {
            cin >> p[i].first >> p[i].second;
        }

        
        if (p[0].first >= s) {
            cout << "YES" << '\n';
            continue;
        }

        
        if (m - p[n - 1].second >= s) {
            cout << "YES" << '\n';
            continue;
        }

        
        bool shower = false;
        for (int i = 0; i < n - 1; i++) {
            if (p[i + 1].first - p[i].second >= s) {
                shower = true;
                break;
            }
        }

        if (shower) {
            cout << "YES" << '\n';
        } else {
            cout << "NO" << '\n';
        }
    }
    
    return 0;
}
