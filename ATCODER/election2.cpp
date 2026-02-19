#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n, t, a;
    cin >> n >> t >> a;
    int x = (n/2) + 1;
    if ((t >= x) || (a >= x))
    {
        cout << "Yes";
    }
    else 
    {
        cout << "No";
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    VivekTiwary_1092();
    return 0;
}