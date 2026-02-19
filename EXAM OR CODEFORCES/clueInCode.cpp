#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    string s;
    cin >> s;
    int a = 0, b = 0;
    a += s[0]; a += s[1]; a += s[2];
    b += s[3]; b += s[4]; b += s[5];
    if (a == b) {cout << "YES\n";}
    else {cout << "NO\n";}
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