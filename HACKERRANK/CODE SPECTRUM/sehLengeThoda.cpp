#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int a[n], b[n];
    for (auto &c : a)
    {
        cin >> c;
    }

    for (auto &d : b)
    {
        cin >> d;
    }

    vector<int> vec;
    for (int i = 0; i < n; i++)
    {
        vec.push_back(a[i] * b[i]);
    }

    cout << accumulate(vec.begin(), vec.end(), 0) << endl;

    return 0;
}