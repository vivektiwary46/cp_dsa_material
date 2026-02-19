#include<bits/stdc++.h>
using namespace std;
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> a(n);
    for (auto &x : a) {cin >> x;}
    const int mx = 2e5 + 1;
    vector<int> dp(mx); //vector<int> dp(mx); se wo automatically zero se hi intialize hota hai.
    sort(a.begin(), a.end());
    dp[a[0]] = 1;
    //dp[i]-> The max reside if we consider element i at the end of the beautiful array.
    //hamlog sirf beutiful array banana chah rahe hai, very important catch is that elements
    //remove karne ke bad hamesha jo array bachega wo beautiful hoga aur, uska jo last element hoga, all the elements
    //before that will be the factors of that last elements.
    //test case 3,7,9,14,63 pe dry run karna.
    for (int i = 1; i < n; i++)
    {
        dp[a[i]] = dp[a[i]] + 1;
        if (a[i] != 1) {dp[a[i]] = max(dp[a[i]], dp[1]+1);}
        for (int j = 2; j*j <= a[i]; j++)
        {
            if (a[i] % j == 0)
            {
                dp[a[i]] = max(dp[a[i]], dp[j]+1);
                dp[a[i]] = max(dp[a[i]], dp[a[i]/j]+1);
            }
        }

    }
    int ans = *max_element(dp.begin(), dp.end());
    cout << n - ans << "\n";
}
//in this question if we use #define int long long then it will show tle and we need to change
//#define int long long back to int unless you are sure the input values will exceed the
//32-bit limit. In most competitive programming problems, standard int suffices.
int main()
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