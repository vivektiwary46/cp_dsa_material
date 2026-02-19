#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

unordered_map<int , int> m;

bool check1(const vector<int> &v)
{
    int n = v.size();
    for (int i = 0; i < n; i++)
    {
        if (v[i] == 0) {return true;}
    }
    return false;
}
bool check2(const vector<int> &v)
{
    int n = v.size();
    for (int i = 0; i < n; i++)
    {
        if (m[v[i]] >= 2) return true;
    }
    return false;
}

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (auto &x : a) {cin >> x; m[x]++;}
    if (!check1(a)) 
    {
        for (auto &x : a) {  cout << x << " "; }
        cout << "\n";
    }
    else if (!check2(a))
    {
        for (auto &x : a) {  cout << x << " "; }
        cout << "\n";   
    }
    else 
    {
        sort(a.begin(), a.end());
        set<int> s(a.begin(), a.end());
        for (auto &c : s) {cout << c << " ";}
        for (auto &c : s) 
        {
            auto it = find(a.begin(), a.end(), c);
            if (it != a.end()) 
            {
                a.erase(it); 
            }
        }
        for (auto &x : a) {cout << x << " ";}
        cout << "\n";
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