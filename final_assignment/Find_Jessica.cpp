#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    bool is_have = false;
    while (ss >> word)
    {
        if (word == "Jessica")
        {
            is_have = true;
        }
    }
    if (is_have == true)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}