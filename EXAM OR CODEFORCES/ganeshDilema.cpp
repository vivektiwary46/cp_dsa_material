#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

int n;
bool check(vector<int> &a, vector<int> &b)
{
    for (int i = 0; i < n; i++) 
    {
        if (a[i] < b[i])
        {
            swap(a[i], b[i]);
        }
    }
    int maxArr = *max_element(a.begin(), a.end());
    int maxBrr = *max_element(b.begin(), b.end());

    return (a[n-1] == maxArr && b[n-1] == maxBrr);
}

void VivekTiwary_1092()
{
    cin >> n;
    vector<int> a(n), b(n);
    for (auto &x : a) {cin >> x;}
    for (auto &x : b) {cin >> x;}
    if (check(a, b)) {cout << "Yes\n"; return;}
    cout << "No\n";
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