#include<bits/stdc++.h>
using namespace std;
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    string s; cin >> s;
    if (n == 1) {cout << "YES\n"; return;}
    for (int p1 = 0; p1 < n-1; p1++)
    {
        for (int p2 = n-1; p2 > p1; p2--)
        {
            if (s[p1] == 'p' && s[p2] == 's') {cout << "NO\n"; return;}
            if (s[p1] == 's' && s[p2] == 'p' && p1 != 0 && p2 != n-1) {cout << "NO\n"; return;}
        }
    }
    cout << "YES\n";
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