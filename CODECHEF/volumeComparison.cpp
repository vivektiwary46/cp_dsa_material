#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a, b, c, x;
    cin >> a >> b >> c >> x;
    int cuboid = a * b * c;
    int cube = x * x * x;
    if (cuboid > cube)
    {
        cout << "cuboid" << endl;
    }

    else if (cuboid == cube)
    {
        cout << "equal" << endl;
    }

    else
    {
        cout << "cube" << endl;
    }
    return 0;
}