#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    int a[n];
    unordered_map<int, int> m1;
    for (auto &x : a) { cin >> x; m1[x]++; }
    int m;
    cin >> m;
    int b[m];
    unordered_map<int, int> m2;
    for (auto &x : b) { cin >> x; m2[x]++; }
    for (int i = 0; i < n; i++)
    {
        int x = a[i];
        for (int j = 0; j < m; j++)
        {
            if (m1[x+b[j]] == 0 && m2[x+b[j]] == 0) { cout << x << " " << b[j]; return;}
        }
    }
    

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