#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

int calc(int a, int b, int c)
{
    return abs(a-b) + abs(b-c) + abs(c-a);
}
void VivekTiwary_1092()
{
    int a, b, c;
    cin >> a >> b >> c;
    int ans = calc(a,b,c);
    int arr1[3] = {a-1, a, a+1};
    int arr2[3] = {b-1, b, b+1};
    int arr3[3] = {c-1, c, c+1};
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 3; k++)
            {
                int x = calc(arr1[i], arr2[j], arr3[k]);
                ans = min(ans, x);
            }
        }
    } 
    cout << ans << "\n";
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}