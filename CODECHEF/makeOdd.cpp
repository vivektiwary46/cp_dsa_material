#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    string a, b; cin >> a >> b;
    int oo = 0, oz = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == '1' && b[i] == '1') {oo++;}
        else if (a[i] == '0' && b[i] == '0') {continue;}
        else {oz++;}
    } 
    int x = oo;
    if (oz == 0)
    {
        if (x % 2 == 1) {cout << "YES" << "\n"; return;}
        else {cout << "NO" << "\n"; return;}
    } 
    if (oz >= 1)
    {
        {cout << "YES" << "\n"; return;}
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