#include<bits/stdc++.h>
using namespace std;
#define int long long
const int max_size = 2e5 + 1;
const int m = 1e9 + 7; 
vector<int> fac(max_size);

void preCompute() {
    fac[0] = 1;
    for (int i = 1; i < max_size; i++) {
        fac[i] = (fac[i - 1] * i) % m;
    }
}

int mI(int a, int mod)
{
    // (a^-1)%m = (a^(m-2))%m
    // so i am using binary exponentiation using iteration to find a power m-2.
    int exponent = mod-2;
    
    int result = 1;
    while(exponent!=0)
    {
        if (exponent % 2) //means m is odd
        {
            result = ((result) * (a)) % (mod);
            exponent --;
        }

        else
        {
            a = ((a) * (a)) % (mod);
            exponent = exponent / 2;
        }
    }

    return result;
}

void VivekTiwary_1092()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i=0; i<n; i++)
    {
        cin >> v[i];
    }
    
    int cnt1 = count(v.begin(), v.end(), 1);
    int cnt0 = n - cnt1;
    int median = 0;
    int req = (k/2) + 1;
    if (cnt1 < req)
    {
        cout << 0 << '\n';
        return;
    }

    for (int i = req; i <= k; i++)
    {
        if (i > cnt1 || (k - i) > cnt0) 
        {
            continue;
        }
        int x = fac[cnt1 - i];
        int y = fac[i];
        int z = fac[k-i];
        int k = fac[(cnt0) - (k-i)];
        median += ((fac[cnt1] % m) * (mI(x, m) % m) * (mI(y, m) % m)) * ((fac[cnt0] % m) * (mI(z, m) % m) * (mI(k, m) % m));
    }
    cout << median << '\n';
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    preCompute();
    int t = 1;
    cin >> t;
    while (t--)
    {
        VivekTiwary_1092();
    }
    return 0;
}