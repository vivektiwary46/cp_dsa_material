#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back
#define ld long double
const ld eps = 1e-6;

void VivekTiwary_1092()
{
    ld c;
    cin >> c;
    ld l = 1, r = 1e10, mid;

    while (r - l >= eps) 
    {
      mid = l + (r - l) / 2;
      ld val = mid * mid + sqrt(mid);
      
      if (val <= c) { l = mid; } 
      else { r = mid; }
    }
    cout << fixed << setprecision(7) << mid << endl;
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