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
    vector<int> a(n);
    for (int i = 0; i < n; ++i) 
    {
        cin >> a[i];
    }

    vector<int> b(n);          
    unordered_map<int, int> freq; 
    int nu = 1;  

    for (int i = 0; i < n; ++i) 
    {
        if (freq[a[i]] == 0) 
        {
            b[i] = a[i];
            freq[a[i]] = 1;
        } 
        else 
        {
            while (freq[nu] != 0) 
            {
                nu++;
            }
            b[i] = nu;
            freq[nu] = 1;
        }
    }

    
    for (int x : b) 
    {
        cout << x << " ";
    }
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