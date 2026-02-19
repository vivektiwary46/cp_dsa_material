#include<iostream>
#include<iomanip>
using namespace std;
int main()
{

    int num1 , num2 , c;
    cout<<" The value of first number is "<<endl;
    cin>>num1;
    cout<<" The value of second number is "<<endl;
    cin>>num2;
    c = num1 + num2;
    cout<<" the sum of the above number is "<<c<<endl;
    int a = 45;
    cout<<"the value of a without setw is"<<a<<endl;
    cout<<"the value of a with setw is"<<setw(9)<<a<<endl;
    return 0;
    
}