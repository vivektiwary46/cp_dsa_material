#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n, x, y;
    cin >> n >> x >> y;
    string s;
    cin >> s;
    int xa = 0, ya = 0;
    for (int i=0; i<n; i++)
    {
        if (s[i] == 'R') { xa++; }
        else if (s[i] == 'L') { xa--; }
        else if (s[i] == 'U') { ya++; }
        else { ya--; }
        int d = abs(x-xa) + abs(y-ya);
        if (d <= i+1 && ((i+1)-d) % 2 == 0) {cout << "Yes\n"; return; }
    } 
    cout << "No\n";
    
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