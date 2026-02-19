#include<bits/stdc++.h>
using namespace std;
#define int long long

int modulo(int a , int b){
    if(a > b){
        return a-b;
    }

    else{
        return b-a;
    }
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int x1 , x2, x3;
        cin >> x1 >> x2 >> x3;
        vector<int> vec;
        vec.push_back(x1);
        vec.push_back(x2);
        vec.push_back(x3);
        int ans = 1e7;
        for (int i = 0; i<vec.size() ; i++){
            if(i == 0){
                int sum = modulo(vec[i+1] , vec[i]) + modulo(vec[i+2] , vec[i]);
                ans = min(sum , ans);
            }

            else if(i == 1){
                int sum = modulo(vec[i+1] , vec[i]) + modulo(vec[i-1] , vec[i]);
                ans = min(sum , ans);
            }

            else if(i == 2){
                int sum = modulo(vec[i-1] , vec[i]) + modulo(vec[i-2] , vec[i]);
                ans = min(sum , ans);
            }
        }

        cout << ans << endl;
    }
    return 0;
}