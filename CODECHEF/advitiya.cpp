#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

void VivekTiwary_1092()
{
    string s; cin >> s;
    string a = "ADVITIYA";
    int cnt = 0;//advitiya
    for (int i = 0; i < 8; i++)
    {
        int diff = abs((int)(s[i]) - (int)(a[i]));
        if ((int)(a[i]) < (int)(s[i])) 
        {
            cnt += abs((int)s[i] - (int)'Z') + 26- (abs((int)'Z' - (int)a[i]));
        }
        else
        {
            cnt += diff;
        }
    }
    cout << cnt << endl;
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