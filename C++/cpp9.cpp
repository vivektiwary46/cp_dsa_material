#include<iostream>
using namespace std;

int main(){
    int a = 4;
    int* b;
    b = &a;
    cout<<" The adress of a is "<<b<<endl;
    cout<<" The adress of a is "<<&a<<endl;
    cout<<*b<<endl; 
    return 0;
}