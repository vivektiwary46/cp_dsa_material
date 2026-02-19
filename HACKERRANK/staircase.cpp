#include<bits/stdc++.h>
using namespace std;
void staircase(int n){
    cin>>n;
    for(int i=0; i<n; i++){
        int a=n-1-i;
        
        for(int j=0; j<a; j++){
            cout<<" ";
        }
        int b=i+1;
        for(int k=0; k<b; k++){
            cout<<'#';
        }
        cout<<'\n'; 
    }
}
int main(){
    int n;
    staircase(n);
    return 0;
}