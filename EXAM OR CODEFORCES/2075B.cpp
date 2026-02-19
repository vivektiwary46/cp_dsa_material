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
    int n, k; cin >> n >> k;

    vector<int> a(n);
    for (auto &i : a) {cin >> i;}

    if (k == 1)
    {
        int mi = max_element(a.begin(), a.end()) - a.begin();
        int sfk = a[mi];
        int lp;
        if (mi == 0)
        {
            lp = a[n - 1];
        }
        else if (mi == n - 1)
        {
            lp = a[0];
        }
        else
        {
            lp = max(a[mi - 1], a[mi + 1]);
        }
        cout << sfk + lp << endl; return;
    }
    else
    {
        vector<int> indices;
        vector<int> temp = a;
        for (int i = 0; i < k; ++i)
        {
            int mi = max_element(temp.begin(), temp.end()) - temp.begin();
            indices.push_back(mi);
            temp[mi] = INT_MIN; 
        }

        sort(indices.begin(), indices.end());

        int sfk = 0;
        for (int i = 0; i < k; ++i)
        {
            sfk += a[indices[i]];
        }
        int lp = INT_MIN;
        
        for (int i = 0; i < k - 1; ++i)
        {
            int start = indices[i] + 1;
            int end = indices[i + 1] - 1;
            if (start <= end)
            {
                for (int j = start; j <= end; ++j)
                {
                    lp = max(lp, a[j]);
                }
            }
        }
        
        if (indices[0] > 0)
        {
            lp = max(lp, a[0]);
        }
        if (indices[k - 1] < n - 1)
        {
            lp = max(lp, a[n - 1]);
        }
        cout << sfk + lp << endl;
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