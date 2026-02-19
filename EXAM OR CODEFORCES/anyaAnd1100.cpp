#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

bool check(string &s, int pos)
{
    return pos >= 0 && pos + 3 < s.size() &&
           s[pos] == '1' && s[pos + 1] == '1' &&
           s[pos + 2] == '0' && s[pos + 3] == '0';
}
void VivekTiwary_1092()
{
    string s; cin >> s;
    int q; cin >> q; 
    while (q--)
    {
        int i, x; cin >> i >> x;
        i--;
        s[i] = char(x);
        int cnt = 0;
        for (int j = 0; j <= s.size() - 4; j++)
        {
            if (check(s, j))
            {
                cnt++;
            }
        }  
        if (cnt > 0) {cout << "YES\n";}
        else {cout << "NO\n";}       
    }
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