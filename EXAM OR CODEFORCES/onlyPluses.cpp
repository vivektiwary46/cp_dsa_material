//logic :- isme jo array hai uska smallest element ko hamesha 1 se increase karna hoga, tabhi 
//product maximum hoga isliye har step pe sort kar de rahe hai aur a[0] ko ++ kar rahe hai.
#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int arr[3];
        cin >> arr[0] >> arr[1] >> arr[2];
        int n = 5;
        while(n--)
        {
            sort(arr, arr+3);
            arr[0]++;
        }

        cout << arr[0]*arr[1]*arr[2] << endl;
        
    }

    return 0;
}