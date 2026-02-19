#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int grades[n];
    for (int i = 0; i < n; i++)
    {
        cin >> grades[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (grades[i] >= 38)
        {
            if ((grades[i] + 1) % 5 == 0)
            {
                grades[i] = grades[i] + 1;
            }
            else if ((grades[i] + 2) % 5 == 0)
            {
                grades[i] = grades[i] + 2;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << grades[i] << endl;
    }
}
