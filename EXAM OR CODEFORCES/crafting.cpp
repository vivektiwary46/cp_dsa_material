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
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {cin >> a[i];}
    for (int i = 0; i < n; i++) {cin >> b[i];}

    int cnt = 0; 
    for (int i = 0; i < n; i++)
    {
        if (a[i] < b[i]) {cnt++;}
    }
    if (cnt >= 2) {cout << "NO\n"; return;}
    else if (cnt == 0) {cout << "YES\n"; return;}
    else
    {
        int x = 0;
        int ind = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i]) {x = (b[i] - a[i]); ind = i;}
        }
        for (int i = 0; i < n; i++)
        {
            if (i == ind) {continue;}
            if ((a[i] - b[i]) < x) {cout << "NO\n"; return;}
        }
        cout << "YES\n"; 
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