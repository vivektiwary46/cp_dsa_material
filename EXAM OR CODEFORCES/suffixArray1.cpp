#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092() 
{
    string s;
    cin >> s;
    int n = s.size();

    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        p[i] = i;
    }

    sort(p.begin(), p.end(), [&s, n](int i, int j) {
        return s.substr(i) < s.substr(j);
    });

    cout << n << " ";
    for (auto &x : p) {
        cout << x << " ";
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--) 
    {
        VivekTiwary_1092();
    }
    return 0;
}
