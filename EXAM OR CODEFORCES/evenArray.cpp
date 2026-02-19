#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int a[n];
    for (auto &x : a) {cin >> x;}
    int count_0_to_1 = 0;     int count_1_to_0 = 0; 

    for (int i = 0; i < n; i++) 
    {
        if (i % 2 == 0 && a[i] % 2 != 0) 
        {
            count_0_to_1++;
        } else if (i % 2 != 0 && a[i] % 2 == 0) 
        {
            count_1_to_0++;
        }
    }

    if (count_0_to_1 != count_1_to_0) 
    {
        cout << -1 << "\n";
    } 
    else 
    {
        cout << count_0_to_1 << "\n";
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