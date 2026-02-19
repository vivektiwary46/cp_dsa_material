#include <bits/stdc++.h>
using namespace std;
// this is good way to write the code.
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        string s;
        cin >> n >> m >> s;

        vector<int> cnt(7, m);

        for (auto e : s)
        {
            cnt[e - 'A']--;  /* e string ka sara characters iterate karega aur , so like BGECDCBDED
            hai  toh phele e = 'B' ke barabar hoga aur unka ascii value minus hoga toh yaga 'B' - 'A'
            hua 1 toh 1th indes pe jake usko -1 karega , same for all other characters. */
            cnt[e - 'A'] = max(0, cnt[e - 'A']);
        }

        cout << accumulate(cnt.begin(), cnt.end(), 0) << "\n";
    }
    return 0;
}
