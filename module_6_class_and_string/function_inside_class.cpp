#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int math;
    int english;

    Student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }
    void hello()
    {
        cout << "Hello from " << name << endl;
    }
    void total()
    {
        cout << "Total marks of " << name << " = " << math + english << endl;
    }
};

int main()
{
    Student Sakib("Sakib Ahmed", 930293, 83, 89);
    Sakib.total();
    Student Rakib("Rakib Ahmed", 84375, 81, 92);
    Rakib.total();
    return 0;
}