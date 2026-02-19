#include <bits/stdc++.h>
using namespace std;
int f(int a)
{
    int sum = 0;
    int i = 1;
    int x=0;
    while (i <= a)
    {
        x=x*10+1;
        sum += x;
        i++;
    }
    return sum;
}
int main()
{
    ios_base::sync_with_stdio(false);
    int num;
    cout<<"Enter the value of n: ";
    cin >> num;
    cout<<"The sum of the series is : ";
    cout << f(num);
    return 0;
}