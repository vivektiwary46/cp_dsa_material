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
    vector<int> a(n);
    for (auto &x : a) { cin >> x; }
    int pos = n-1;
    int mx = a[n-1] / 2;
    for (int i = n-1; i >= 1; i--)
    {
        if (a[i-1] <= (mx)) {pos--;}
        else {break;}
    }
    cout << pos + 1 << "\n";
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