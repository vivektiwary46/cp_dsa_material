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
        int n , k;
        cin >> n >> k;
        char arr[n][n];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> arr[i][j];
            }
        }

        char reducedGrid[n/k][n/k];
        for (int i = 0; i < n; i += k) 
        {
        for (int j = 0; j < n; j += k) 
        {
    
            reducedGrid[i / k][j / k] = arr[i][j];
        }
        }

        for (int i =0; i<(n/k); i++)
        {
            for(int j=0; j<(n/k); j++)
            {
                cout << reducedGrid[i][j] ;
            }

            cout << endl;
        }
    }
    return 0;
}