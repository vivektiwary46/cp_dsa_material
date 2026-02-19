#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int fg[3];
    for (int i=0; i<3; i++)
    {
        cin >> fg[i];
    }
    sort(fg, fg+3);
    if ((fg[0] + fg[1]) < fg[2]-1 )
    {
        cout << "NO\n";
    }
    else 
    {
        cout << "YES\n";
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}