#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
    int n, k;
	cin >> n >> k;
	vector<int> a(n);
	for(auto &x : a) { cin>>x; }
	int l=1, r=1e9; 
	int ans=-1;
	while( l<=r )
    {
		int mid = l + (r-l)/2;
		int req_cuts = 0;
		for(int i = 0; i < n; i++)
        {
			if( a[i]%mid != 0 ) { req_cuts += (a[i]/mid); }
			else { req_cuts += ((a[i]/mid)-1); }
		}
		if(req_cuts<=k){ ans=mid; r=mid-1; }
		else { l=mid+1; }
	}
	cout<< ans << endl;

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
	
	