#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, t;
    cin >> n >> t;
    string s;
    cin >> s;
    for (int i = 0; i < t; i++)
    {
        for (int j = 0; j < n-1; j++)
        {
            if (s[j] == 'B' && s[j+1] == 'G')
            {
                swap(s[j], s[j+1]);
                j = j + 1;
            }
        }
    }
    cout << s << "\n";
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}