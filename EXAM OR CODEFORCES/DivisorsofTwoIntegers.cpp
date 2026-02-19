#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<int> getDiv(int d)
{
    vector<int> req;
    for (int i = 1; i <= d; i++)
    {
        if (d % i == 0)
        {
            req.push_back(i);
        }
    }
    return req;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &c : v)
    {
        cin >> c;
    }

    sort(v.begin(), v.end());

    bool found = false;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            vector<int> v1 = getDiv(v[i]);
            vector<int> v2 = getDiv(v[j]);
            v1.insert(v1.end(), v2.begin(), v2.end()); // v1 ke andar i aur j ka divisors dal rahe hai.
            sort(v1.begin(), v1.end());
            if (v == v1 && found == false)
            {
                cout << v[i] << " " << v[j] << endl;
                found = true;
                break; /*yaha found ko false se intialize na karke,if mein found == false hata ke
                aur neche found = true hata ke, yaha sirf break ke jagah 
                return zero karte toh bhi kam karta, actually return zero se pura program se 
                bahar aa jata hai compiler usko bad kuch command nahi run karta, lkein yaha return 
                0 ke jagah sirf break ka istemal karte, bina  wo found var bana ke toh ye program 
                kam  nahi karta kyuki wo , sirf for(j=i+1) wala loop se hamko bahar le jata , lekin
                for(i=0) ke andar hamlog phir bhi rehte toh wo phir sara loop chalne lagta , 
                aur phir for(j=i+1) wala chalta jisse unnecessary ouutput ata. */
            } 
            
        }
    }

    
}