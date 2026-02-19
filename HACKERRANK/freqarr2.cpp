#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + n); // 1 1 1 2 2 2 2 3 3 3 3 3 3
    for (int i = 0; i < n; i++)
    {
        int freq = 0;
        int a = arr[i];
        while (i < n && arr[i] == a)
        {
            freq++;
            i++;
        }
        i--;
        cout << "The frequency of " << arr[i] << " is : " << freq;
        cout << "\n";
    }
    return 0;
}