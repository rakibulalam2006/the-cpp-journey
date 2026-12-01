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
        int a[6]={0};
        int j = 0;
        if (n == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            while (n > 0)
            {
                a[j] = n % 10;
                n = n / 10;
                j++;
            }
            int sum1 = 0;
            for (int j = 0; j < 3; j++)
            {
                sum1 += a[j];
            }

            int sum2 = 0;
            for (int j = 3; j < 6; j++)
            {
                sum2 += a[j];
            }

            if (sum1 == sum2)
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
    }

    return 0;
}