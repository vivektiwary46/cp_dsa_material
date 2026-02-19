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
    string s; cin >> s;
    int la = 0; int lb = 0;
    int ra = n-1; int rb = n-1;
    while (s[la] != 'a' && la < n-1) {la++;}
    while (s[lb] != 'b' && lb < n-1) {lb++;}
    while (s[ra] != 'a' && ra > 0) {ra--;}
    while (s[rb] != 'b' && rb > 0) {rb--;}
    cout << max(ra - la + 1, rb - lb + 1);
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