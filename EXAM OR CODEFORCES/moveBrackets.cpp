#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int ans = 0, cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '(') {cnt++;}
        else 
        {
            if (s[i] == ')')
            {
                cnt--;
                if (cnt < 0)
                {
                    cnt = 0;
                    ans++;
                }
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