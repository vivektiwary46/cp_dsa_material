#include <bits/stdc++.h>
using namespace std;
#define N 10000
int main()
{
    int n, i, j;
    cout << "Enter the size of array" << '\n';
    cin >> n;
    int arr[N], f[N];
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
        f[i] = 1;
    }

    for (i = 0; i < n; i++)
    {
        if (f[i] == 0)
        {
            continue;
        }
        for (j = i + 1; j < n; j++)
        {
            
            if (f[j] == 0)
                continue;
            if (arr[i] == arr[j])
            {
                f[i]++;
                f[j] = 0;
            }
        }
    }

    
    for (i = 0; i < n; i++)
    {
        if(f[i]!=0)
        cout << "THE FREQUENCY OF " << arr[i] << " is " << f[i] << '\n';
    
    }
    return 0;
}