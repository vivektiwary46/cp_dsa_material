#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back
// number of ones in the binary rep will be the answer.
void VivekTiwary_1092()
{
    int x;
    cin >> x;
    int cnt = 0;
    while (x > 0)
    {
        cnt += x % 2;
        x = x/2;
    }
    cout << cnt;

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