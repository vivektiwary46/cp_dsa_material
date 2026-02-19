#include<iostream>
using namespace std;

int sum ( int a , int b ){
    int c;
    c = a+b ;
    return c;
}

int main(){ 
    int x , y;
    cout<<" enter the first value "<<endl;
    cin>>x;
    cout<<" enter the second value "<<endl;
    cin>>y;
    cout<<" the sum of the numbers is "<<sum(x , y)<<endl;
    cout<<" the sum of 5 and 6 is "<<sum(5 ,6)<<endl;
    
    return 0;
}