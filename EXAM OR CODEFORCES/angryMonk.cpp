#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> vec(k);
        for (int i = 0; i<k; i++)
        {
            cin >> vec[i];
        } 
        int sum = 0;
        sort(vec.begin(), vec.end());
        for (int i = 0; i < k-1; i++)
        {
            sum = sum + ((2*vec[i]) - 1);
        }

        cout << sum << endl;
    }
    return 0;
}