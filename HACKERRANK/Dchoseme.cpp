#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n;
    cout<<"Enter the number of towns"<<'\n';
    cin>>n;
    pair<int, int> a[n];
    for(int i=0; i<n; i++){
    cin>>a[i].first>>a[i].second;
    }

    int x=0, y=0;    //x-> has aoki's votes , y-> has takashi's votes.
    for(int i=0; i<n; i++){
        x+=a[i].first;
    }

    for(int i=0; i<n; i++){
        int temp = a[i].first;
        a[i].first = 2*a[i].first + a[i].second;
        a[i].second = temp;  //(a[i].first,a[i].second) == (2a+b,a)
    }

    sort(a, a+n);
    int count = 0;
    int i = n-1;
    while(x>=y){
       
        y+=a[i].first - a[i].second;
        x-=a[i].second;
        count ++;
        i--; 
    }

    cout<<count;
    return 0;
}