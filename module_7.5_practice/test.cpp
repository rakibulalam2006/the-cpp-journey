#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int a[n];
        int even = 0;
        int odd = 0;

        if (n % 2 == 1)
        {
            cout << "-1";
        }
        else
        {
            
            for (int i = 0; i < n; i++)
            {
                if (a[i] % 2 == 0)
                {
                    cout << a[i] << " ";
                    even++;
                }
                else
                {
                    cout << a[i] << " ";
                    odd++;
                }
            }
            cout << even << endl;
            cout << odd << endl;
        }
    }

    return 0;
}