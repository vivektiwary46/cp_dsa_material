#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<" Tell me your age "<<endl;
    cin>>age;
    if ((age<18) && (age>0)){
        cout<<" You are not allowed to the party "<<endl; 
    }
    else if (age == 18){
        cout<<" You are a kid and you will get a kid pass "<<endl;
    }
    else if ( age == 0){
        cout<<" You are not yet born "<<endl;
    }
    else {
        cout<<" You are allowed to the party "<<endl;
    }
   
    return 0;
    
}