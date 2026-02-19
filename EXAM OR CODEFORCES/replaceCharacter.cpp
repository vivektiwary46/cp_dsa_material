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
    string s; cin >> s;
    map<char, int> m;
    for (int i = 0; i < n; i++)
    {
        m[s[i]]++;
    }
    int large = 0;
    int small = 1e9;
    for (auto i: m)
    {
        if (i.s > large) {large = i.s;}
        if (i.s < small) {small = i.s;}
    }
    char p = s[0];
    if (large == small)
    {
        for (int i = 0; i < n; i++)
        {
            char q = s[i];
            if (q != p) {p = q; break;}
        }
        for (int i = 0; i < n; i++)
        {
            if (i == 0) {cout << p;}
            else {cout << s[i];}
        }
        cout << "\n";
        return;
    }
    char x = 'a', y = 'a';
    for (auto it: m)
    {
        if (it.s == large) {x = it.f;}
    }
    for (auto it: m)
    {
        if (it.s == small) {y = it.f;}
    }
    for (int i = 0; i < n; i++)
    {
        if (s[i] == y) {s[i] = x; break;}
    }
    cout << s << "\n";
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