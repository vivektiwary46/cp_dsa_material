#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a>b)
        {
            swap(a,b);
        }

        unordered_set<int> s1;
        for (int i=a+1; i<b; i++)
        {
            s1.insert(i);
        }

        unordered_set<int> s2;
        for (int i=1; i<=12; i++)
        {
            if (s1.find(i) == s1.end() && i != a && i != b)
            {
                s2.insert(i);
            }    

        }

        if ((s1.count(c) && s2.count(d)) || (s1.count(d) && s2.count(c)))
        {   
            cout << "YES" << endl;
        }
        else
        {    
            cout << "NO" << endl;
        }
    }
    return 0;
}