#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int a, b;
    cin >> a >> b;
    if (a == b) { cout << 0 << "\n"; }
    else 
    {
        int temp = 1000;
        for (int i = a; i <= b; i++)
        {
            int x = (i-a) + (b-i);
            temp = min(x, temp);
        }
        cout << temp << "\n";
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