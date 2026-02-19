#include <bits/stdc++.h>
using namespace std;
#define int long long
/* don't write the code in this way, this is a bad way to write the code,
see how it is written in problem generator 2.*/
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
     
        int numberOfQuestions;
        cin >> numberOfQuestions;
        int rounds;
        cin >> rounds;
        string types;
        cin >> types;
        int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0;
        for (int i = 0; i < numberOfQuestions; i++)
        {
            if (types[i] == 'A')
            {
                a++;
            }

            else if (types[i] == 'B')
            {
                b++;
            }

            else if (types[i] == 'C')
            {
                c++;
            }

            else if (types[i] == 'D')
            {
                d++;
            }

            else if (types[i] == 'E')
            {
                e++;
            }

            else if (types[i] == 'F')
            {
                f++;
            }

            else if (types[i] == 'G')
            {
                g++;
            }
        }

        int count = 0;
        if ((rounds - a) > 0)
        {
            count = count + (rounds - a);
        }

        if ((rounds - b) > 0)
        {
            count = count + (rounds - b);
        }

        if ((rounds - c) > 0)
        {
            count = count + (rounds - c);
        }

        if ((rounds - d) > 0)
        {
            count = count + (rounds - d);
        }

        if ((rounds - e) > 0)
        {
            count = count + (rounds - e);
        }

        if ((rounds - f) > 0)
        {
            count = count + (rounds - f);
        }

        if ((rounds - g) > 0)
        {
            count = count + (rounds - g);
        }

        cout << count << endl;
    }
    return 0;
}