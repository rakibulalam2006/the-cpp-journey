#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    string s2;
    cin >> s2;
    int count = 0;
    while (ss >> word)
    {
        if (word == s2)
        {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}