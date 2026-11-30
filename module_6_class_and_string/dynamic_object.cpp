#include <bits/stdc++.h>
using namespace std;

class Cricketer
{
public:
    string country;
    int jersey;

    Cricketer(string country, int jersey)
    {
        this->country = country;
        this->jersey = jersey;
    }
};
int main()
{
    // dnamic object declear;
    //  class_name* object_name = new class_name(parameters);
    Cricketer *dhoni = new Cricketer("India", 10);
    Cricketer *kohli = new Cricketer("India", 38);
    // kohli->country = dhoni->country;
    // kohli->jersey = dhoni->jersey;
    *kohli = *dhoni;
    delete dhoni;
    cout << kohli->country << " " << kohli->jersey;

    return 0;
}