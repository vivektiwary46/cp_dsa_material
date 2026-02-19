//Question Link :- https://www.spoj.com/problems/EKO/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

int n;
vector<int> v;

int check(int h)
{
    int sum = 0;
    for (auto &x : v)
    {
        if (x >= h) { sum += (x-h);}
    }
    return sum;
}

void VivekTiwary_1092()
{
    int m;
    cin >> n >> m;
    v.resize(n);
    for (auto &x : v) {cin >> x;}
    int ans = 0;
    int l = 0, r = 2e9;
    while (l <= r)
    {
        int mid = l + (r - l)/2;
        if (check(mid) >= m) {ans = mid; l = mid + 1;}
        else {r = mid - 1;}
    }
    cout << ans;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}