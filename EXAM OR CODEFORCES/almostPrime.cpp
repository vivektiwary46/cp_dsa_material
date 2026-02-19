#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
const int n = 1e6;
bool p[n+1];

void VivekTiwary_1092()
{
    for (int i = 0; i < n + 1; i++)
    {
        p[i] = 1;
    }
    p[0] = 0, p[1] = 0;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (p[i] == 1)
        {
            for (int j = i*i; j < n+1; j = j+i)
            {
                p[j] = 0;
            }
        }
    }
    //code of sieve ends
    int t;
    cin >> t;
    int cnt1 = 0, cnt2 = 0;
    for (int i = 6; i <= t; i++)
    {
        cnt1 = 0;
        for (int j = 2; j <= i; j++)
        {
            if (i%j == 0 && p[j]) {cnt1++;}
            if (cnt1 > 2) {break;}
        }
        if (cnt1 == 2) {cnt2++;}
    }
    cout << cnt2;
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