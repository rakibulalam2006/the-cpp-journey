#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    cout << s << endl;
    stringstream swe(s);
    string word;
    int count = 0;
    while (swe >> word)
    {
        cout << word << endl;
        count++;
    }
    cout << count;

    return 0;
}