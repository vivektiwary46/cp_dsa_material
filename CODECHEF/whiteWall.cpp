#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
#define endl "\n"

int op(string s, string v)
{
    int changes = 0;
    for (int i = 0; i < (int)s.size(); i++)
    {
        if (s[i] != v[i % 3]) {changes++;}
    }
    return changes;
}

void VivekTiwary_1092()
{
    int n; cin >> n;
    string s; cin >> s;
    vector<string> v = {"RGB", "RBG", "BRG", "BGR", "GBR", "GRB"};
    int cnt = INT_MAX;
    for (int i = 0; i < 6; i++)
    {
        int x = op(s, v[i]);
        cnt = min(cnt, x);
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