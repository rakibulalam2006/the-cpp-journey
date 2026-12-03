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
        int even = 0, odd = 0;

        if (n % 2 == 0)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[j];
            }
            for (int j = 0; j < n; j++)
            {
                if (a[j] % 2 == 0)
                {
                    even++;
                }
                else
                {
                    odd++;
                }
            }
            int mn = min(even, odd);
            
            cout << (n/2) - mn << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }

    return 0;
}