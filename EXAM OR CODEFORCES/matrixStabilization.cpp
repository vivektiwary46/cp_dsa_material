#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int rows, coloumns;
        cin >> rows >> coloumns;
        int arr[rows][coloumns];
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < coloumns; j++)
            {
                cin >> arr[i][j];
            }
        }
        vector<int> vec;

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < coloumns; j++)
            {
                int x = -1;
                if (i == 1 && j == 1)
                {
                    if ((arr[i][j] > arr[i][j + 1]) && (arr[i][j] > arr[i + 1][j]))
                        vec.push_back(arr[i][j]);
                        x = min(x, i);
                }

                else if (i == rows && j == 1){
                    if ((arr[i][j] > arr[i-1][j]) && (arr[i][j] > arr[i][j+1])){
                        vec.push_back(arr[i][j]);
                        x = min(x,i);
                    }
                }

                else if (i == 1 && j == coloumns){
                    if ((arr[i][j] > arr[i][j-1]) && (arr[i][j] > arr[i+1][j])){
                        vec.push_back(arr[i][j]);
                        x = min(x,i);
                    }
                }

                else if (i == rows && j == coloumns){
                    if ((arr[i][j] > arr[i-1][j]) && (arr[i][j] > arr[i][j-1])){
                        vec.push_back(arr[i][j]);
                        x = min(x,i);
                    }
                }

                


            }
        }
    }
    return 0;
}