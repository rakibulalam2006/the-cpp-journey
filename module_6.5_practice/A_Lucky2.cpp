// codeforcess link: https://codeforces.com/contest/1676/problem/A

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
        int j = 0;
        int a[6] = {0};
        while (n > 0)
        {
            a[j] = n % 10;
            n = n / 10;
            j++;
        }
        int sum1 = 0;
        for (int j = 5; j >= 3; j--)
        {
            // cout << a[i]<<" ";
            sum1 += a[j];
        }
        // cout << sum1<<endl;
        int sum2 = 0;
        for (int j = 2; j >= 0; j--)
        {
            // cout << a[i]<<" ";
            sum2 += a[j];
        }
        // cout << sum2;
        if (sum1 == sum2)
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