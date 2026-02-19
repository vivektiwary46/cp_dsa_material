#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 2e5;
int n;
int a[N], b[N], c[N];

/*yaha array a , b , c ko globally declare kar die hai, toh ab main ke andar jo bhi input kie hai
a , b, c ke jitne index ke liye unko bahar bhi use kar sakte hain, aur unke baki index like n= 5 toh 0 se 4
index tak a mein input lenge lekin uska bad ke sare index mein garbage value rahega, kyuki array globally
toh 2e5 ka declare kie hai, isse ye fayada ho raha hai ki main ke andar jo values ka input lie hai
unke sath bahar bhi(main ke bahar) khel paa rahe hai, note ki int n ko bhi global kar die hai
isliye usko bhi check function mein use kar paa rahe hai.*/

bool check(int x)
{
    int t = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == x)
        {
            continue;
        }
        else
        {
            c[t++] = a[i];
        }
    }

    int z = 1;
    for (int i = 0; i < n - 2; i++)
    {
        int y = __gcd(c[i], c[i + 1]);
        if (y < z)
        {
            return false;
        }

        z = y;
    }

    return true;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        /*yaha int a[n] ya int n karne ka koi jaruri nahi hai kyuki wo already globally declare kar chuke hai*/
        cin >> n;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        for (int i = 0; i < n - 1; i++)
        {
            b[i] = __gcd(a[i], a[i + 1]);
        }

        int x = -1;

        for (int i = 0; i < n - 2; i++)
        {
            if (b[i] > b[i + 1])
            {
                x = i;
            }
        }

        if (x == -1)
        {
            cout << "YES" << endl;
        }

        else if (check(x) || check(x + 1) || check(x + 2))
        {
            cout << "YES" << endl;
        }

        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}