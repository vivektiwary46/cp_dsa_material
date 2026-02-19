#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define mp make_pair
#define pb push_back

void VivekTiwary_1092()
{
  vector<int> vec = {3,4,5,6,7};
  vec.erase(vec.begin() + 2);
  for (int i = 0; i < vec.size(); i++)
  {
    cout << vec[i] << " ";
  }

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