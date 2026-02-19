//for a carver what range of toys he can make simultaneously :-
//A carver can make any toy pattern, but the time it takes depends on how different the 
//requested pattern is from the one they've mastered. If a carver has mastered pattern x :
//1)They can make the toy of pattern x instantly.
//2)For any other pattern y, the time it takes is |x - y|.
//So, the carver can make any pattern, but the further the pattern is from the one they've
// mastered, the longer it will take. The goal is to choose patterns for the carvers to 
//master such that the longest waiting time for any customer is minimized.

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

bool checker(int mid, vector<int> &v)
{
    vector<int> carvers;
    int x = abs(v[0] - mid);
    carvers.pb(x);
    int n = v.size();
    for (int i = 0; i < n; i++)
    {
        if (abs(v[i] - x) <= mid) {continue;}
        else if (abs(v[i] - x) > mid)
        {
            carvers.pb(x);
            x = abs(v[i] - mid);
        }
    }
    return carvers.size() <= 3;
}

void VivekTiwary_1092()
{
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {cin >> v[i];}
    sort(v.begin(), v.end(), greater<int>());
    int hi = 1e9, lo = 0;
    int ans = 0;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo)/2;
        if (checker(mid, v)) {hi = mid - 1; ans = mid;}
        else {lo = mid + 1;}
    }
    cout << ans << "\n";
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