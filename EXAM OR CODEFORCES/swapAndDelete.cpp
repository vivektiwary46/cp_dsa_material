#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    string s; cin >> s;
    int n = s.size();
    int cnt1 = 0, cnt0 = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1') {cnt1++;}
        if (s[i] == '0') {cnt0++;}
    } 
    if (cnt1 == cnt0) {cout << 0 << "\n"; return;}
    if (cnt1 > cnt0) 
    {
        int pos = 0, cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1') {cnt++;}
            if (cnt == cnt0 + 1) {pos = i; break;}
        }
        cout << (n - pos) << "\n"; return;
    }
    if (cnt0 > cnt1) 
    {
        int pos = 0, cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0') {cnt++;}
            if (cnt == cnt1 + 1) {pos = i; break;}
        }
        cout << (n - pos) << "\n"; return;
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
