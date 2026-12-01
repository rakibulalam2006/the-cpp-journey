#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    char fre[27] = {0};
    for (int i = 0; i < s.size(); i++)
    {
        char val = s[i];
        fre[val]++;
    }
    for (char i = 'a'; i < 'z'; i++)
    {
        if (fre[i] > 0)
        {
            cout << i << " : " << fre[i] << endl;
        }
    }

    return 0;
}