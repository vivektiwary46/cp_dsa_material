#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[n];
    }
    int index = a[0];
    int freq = 1;
    int ans = 1e9;
    vector<int> vec;
    vector<int> v;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] == a[i])
            {
                freq++;
                vec.push_back(freq);
                if (freq > 1)
                {
                    v.push_back(a[i]);
                }
            }
        }
    }
    return 0;
}