#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

int check(int n, int k)
{
    int suma = 0;
    int sump = 0;
    while (n > 0)
    {
        if (n > k)
        {
            suma += k , n -= k;
            sump += n/10, n -= n/10;
        }
        else
        {
            suma += n, n = 0;
        }
    }
    if (suma >= sump) {return true;} //yaha suma >= n/2 nahi chalega jab n odd hai.
    else {return false;}

}
void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int l = 1, r = 1e18, ans = 0;
    while (l <= r)
    {
        int m = l + (r - l)/2;
        if (check(n, m)) {ans = m; r = m - 1;}
        else {l = m + 1;}
    }
    cout << ans;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}
