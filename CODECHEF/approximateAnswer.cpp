#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
  int x, y, k;
  cin >> x >> y >> k;
  if ( abs(x-y) <= k ) { cout << "Yes";}
  else { cout << "No"; } 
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