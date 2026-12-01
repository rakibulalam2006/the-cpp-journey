#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int fre[26] = {0};
    for (char c : s)
    {
        char ch = tolower(c);
        fre[ch - 'a']++;
    }
    int res = INT_MAX;
    for (int i = 0; i < 26; i++)
    {
        char ch = i + 'a';
        if (ch == 'e' || ch == 'g' || ch == 'y' || ch == 'p' || ch == 't')
        {
            res = min(res, fre[i]);
        }
    }
    cout << res << endl;
    return 0;
}