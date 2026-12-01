#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    for (char c : s)
    {
        int idx = s.find("EGYPT");
        if (idx != -1)
        {
            s.replace(idx, 5, " ");
        }
    }

    cout << s << endl;
    return 0;
}