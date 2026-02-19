#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    int m, k; cin >> m >> k;
    string s; cin >> s;
    int n = s.size();
    int swc = 0; 
    for (int i = 0; i < n; i++) 
    {
        if (s[i] == 'S') {swc++;}
    }
    if (swc >= k) {cout << n << endl; return;}
    else 
    {
        int x = k - swc - 1;
        cout << (n + x) << endl; 
    }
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