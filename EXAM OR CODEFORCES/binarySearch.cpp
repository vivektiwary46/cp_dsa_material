#include<bits/stdc++.h>
using namespace std;
#define int long long

void VivekTiwary_1092()
{
    int n, q;
    cin >> n >> q;
    int arr[n];
    for (auto &x : arr)
    {
        cin >> x;
    }   
    while (q--)
    {
        int t;
        cin >> t;
        int lo = 0;
        int hi = n-1;
        int pos = -1;
        while (lo <= hi)
        {
            int mid = lo + (hi - lo) / 2;
            if (arr[mid] == t) {pos = mid; break;}
            else if (arr[mid] < t) { lo = mid + 1;}
            else {hi = mid - 1;}
        }
        if (pos == -1) {cout << "NO" << '\n';}
        else {cout << "YES" << '\n';}   
    }
}    
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    VivekTiwary_1092();
    return 0;
}