#include<bits/stdc++.h>
using namespace std;

int main(){
    long sum=0;
    int arr[5];
    for(int i=0; i<5; i++){
        cin>>arr[i];
    }
    sort(arr, arr+5);
   
    for(int i=0; i<5; i++){
        sum=sum+arr[i];
    }
    long sum1=sum-arr[0];
    long sum2=sum-arr[4];
    cout<<sum2<<" "<<sum1;
  
       
    return 0;
}