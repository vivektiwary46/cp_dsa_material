#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    string s; cin >> s;
    int cnt1 = 0, cnt0 = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '1') {cnt1++;}
        else {cnt0++;}
    }
    if (cnt1 != cnt0) {cout << -1 << "\n"; return;}
    vector<int> ans;
    int cnt = 0;
    deque<char> dq;
    for (int i = 0; i < s.size(); i++)
    {
        dq.push_back(s[i]);
    }
    while(!dq.empty()) 
    {
        
        if(dq.front() != dq.back()) 
        {
            dq.pop_back();
            dq.pop_front();
            cnt++;
            continue;
        }
        if (dq.front() == '0')
        {
            ans.pb(cnt+dq.size());
            dq.push_back('0');
            dq.push_back('1');
        }
        else 
        {
            ans.pb(cnt);
            dq.push_front('1');
            dq.push_front('0');
        }
    }
    cout << ans.size() << "\n";
    for (auto x : ans) {cout << x << " ";}
    cout << "\n";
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