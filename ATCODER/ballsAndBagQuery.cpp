#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int> v;
void VivekTiwary_1092()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        if (x == 1)
        {
            int y;
            cin >> y;
            v.push_back(y);
        }

        else if (x == 2)
        {
            int z;
            cin >> z;
            int temp = 0;
            for (int i = 0; i < v.size(); i++)
            {
                if (v[i] == z)
                {
                    temp = i;
                }
            }

            v.erase(v.begin() + temp);
        }

        else if (x == 3)
        {
            v.erase(unique(v.begin(), v.end()), v.end());
            int size = v.size();
            cout << size << '\n';
        }
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    VivekTiwary_1092();
    return 0;
}