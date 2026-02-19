#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

vector<pair<vector<int>, int>> v;

bool diff(vector<int> &v, int d)
{
    int size = v.size();
    if (size < 4) return false;

    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (abs(v[i] - v[j]) < d)
            {
                return false;
            }
        }
    }
    return true;
}

void precompute()
{
    int n = 1e7;
    vector<bool> p(n + 1, true);
    p[0] = p[1] = false;

    for (int i = 2; i * i <= n; i++)
    {
        if (p[i])
        {
            for (int j = i * i; j <= n; j += i)
            {
                p[j] = false;
            }
        }
    }

    v.resize(1e6);
    int k = 0;
    for (int i = 2; i <= n && k < 1e6; i++)
    {
        for (int j = i + 1; j <= n && k < 1e6; j++)
        {
            if (p[i] && p[j])
            {
                v[k].s = i * j;
                v[k].f.push_back(1);
                v[k].f.push_back(i);
                v[k].f.push_back(j);
                v[k].f.push_back(i * j);
                k++;
            }
        }
    }
}

void VivekTiwary_1092()
{
    int d;
    cin >> d;

    for (int i = 0; i < v.size(); i++)
    {
        if (diff(v[i].f, d))
        {
            cout << v[i].f[3] << "\n";
            return;
        }
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}
