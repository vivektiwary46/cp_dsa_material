#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092() {
    string s; cin >> s;
    vector<int> v;
    for (auto &x : s) 
    {
        v.pb(x - '0');
    }
    int x = 0, y = 0; // x -> count of 2s, y -> count of 3s
    for (auto &digit : v) 
    {
        if (digit == 2) {x++;} 
        else if (digit == 3) {y++;}
    }
    int sum = 0;
    for (int i = 0; i < v.size(); i++)
    {
        sum += v[i];
    }
    int r = sum % 9;
    if ( r == 0) {cout << "YES\n"; return;}
    int req1 = 9 - r;
    int req2 = 18 - r;
    for (int i = 0; i <= x; i++) 
    {
        if (req1 - 2*i < 0) {continue;}
        int val = (req1 - 2*i) / 6;
        if ((req1 - 2*i) % 6 == 0 && val <= y)  
        {
            cout << "YES\n";
            return;
        }
    }
    for (int i = 0; i <= x; i++) 
    {
        if (req2 - 2*i < 0) {continue;}
        int val = (req2 - 2*i) / 6;
        if ((req2 - 2*i) % 6 == 0 && val <= y) 
        {
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
}

int32_t main() {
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