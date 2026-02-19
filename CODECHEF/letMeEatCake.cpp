#include<bits/stdc++.h>
using namespace std;
#define int long long
int div(int x)
{
    if (x % 2 != 0) { return (x+1) / 2;}
    else {return x/2;}
}
void VivekTiwary_1092()
{
    int a, b;
    cin >> a >> b;
    int cnt = 0;
    if ( a == b) {cout << cnt << '\n'; return;}
    else 
    {
        while (a!=b)
        {
            if (a>b)
            {
                cnt += div(a);
                a = a - div(a);
            }
            else
            {
                cnt += div(b);
                b = b - div(b);
            }
        }
    }
    cout << cnt << '\n';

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