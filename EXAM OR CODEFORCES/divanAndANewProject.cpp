#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back
#define f first
#define s second

void VivekTiwary_1092()
{
    int n;
    cin >> n;
    pair<int, int> visit[n];
    for (int i = 0; i < n; i++)
    {
        cin >> visit[i].f;
        visit[i].s = i;
    }
    sort(visit, visit+n);
    int ans[n];
    int idx = 1;
    int time = 0;
    for (int i = n-1; i >= 0; i-=2)
    {
        int temp = 2*idx;
        time += (visit[i].f)*temp;
        ans[visit[i].s] = idx;
        idx++;
    }

    idx = -1;
    for (int i = n-2; i >= 0; i-=2)
    {
        int temp = 2*abs(idx);
        time += (visit[i].f)*temp;
        ans[visit[i].s] = idx;
        idx--;
    }

    cout << time << "\n";
    cout << 0 << " ";
    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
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