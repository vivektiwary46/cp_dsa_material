#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int arr[n];
    for(auto &x : arr) { cin >> x; }
    int suffix[n];
    suffix[n-1] = arr[n-1];
    for(int i = n-2; i >= 0; i--)
    {
        suffix[i] = suffix[i+1] + arr[i];
    }
    int mx = 0;
    for (int i = 0; i < n; i++)
    {
        if (suffix[i] > mx) { mx = suffix[i]; }
    }
    cout << mx << "\n";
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