#include <bits/stdc++.h>
using namespace std;

int main()
{
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    float p = 0, n = 0, z = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0){
            p++;
        }
        else if (arr[i] < 0){
            n++;
        }    
        else if(arr[i]==0){
            z++;
        }    
    }
    
    cout<<fixed<<p/size << '\n';
    cout<<fixed<<n/size << '\n';
    cout<<fixed<<z/size << '\n';

    return 0;
}