#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int a, b, x;
    cin >> a >> b >> x;
    if ((a*b) <= (x*x)) { cout << 0 << "\n";}
    else if (a <= (x*x) || b <= (x*x)) { cout << 1 << "\n";} 
    else { cout << 2 << "\n"; }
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