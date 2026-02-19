//Is question mein bas itna hi logic hai ki ind wala array ko set mein dal dena hai aur string c ko sort
//karna hai, aur phir Sind(i) = C(i) perforn kar dena hai, aur wo karne ke bad agar c mein koi aur character
//bach bhi jata hai toh koi dikkat nahi hai, aur indexing ka dhyan rakhna hai.

#include<bits/stdc++.h>
using namespace std;
#define int long long

void result()
{
    int n, m;
    cin >> n >> m;
    vector<int> ind(m);
    string s; cin >> s;
    for(int i=0 ; i<m; i++)
    {
        cin >> ind[i];
    }
    string c; cin >> c;

    set<int> st(ind.begin() , ind.end());
    sort(c.begin() , c.end());
    int j = 0;
    for(auto i: st)
    {
        s[i-1] = c[j];
        j++;
    }

    cout << s << endl;

}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--)
    {
        result();
    }
    return 0;
}