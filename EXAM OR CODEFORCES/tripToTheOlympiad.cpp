#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int l, r; cin >> l >> r;
    int a, b, c;
    int ans = 0;
    for (int i = 31; i >= 0; i--)
    {
        if ((l & (1LL << i)) == (r & (1LL << i)))
        {
            if (l & (1LL << i)) {ans += (1LL << i);}
        }
        else
        {
            a = ans + (1LL << i);
            b = a - 1;
            break;
        }
    }
    for (int i = l; i <= r; i++)
    {
        if ((i != a) && (i != b))
        {
            c = i;
            break;
        }
    }
    cout << a << " " << b << " " << c << "\n";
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