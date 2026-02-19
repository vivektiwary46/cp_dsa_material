#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    string a; cin >> a;
    string b = "";
    int n = a.size();
    for (int i = n-1; i >= 0; i--)
    {
        if (a[i] == 'p') {b += 'q';}
        else if (a[i] == 'q') {b += 'p';}
        else {b += 'w';}
    }
    cout << b << "\n";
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