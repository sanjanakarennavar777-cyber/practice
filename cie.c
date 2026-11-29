
#include <iostream>
using namespace std;

class Student
{
    string name;
    int rollNo;
    float marks;

public:
    void displayDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }

    void setDetails(string n, int r, float m)
    {
        name = n;
        rollNo = r;
        marks = m;
    }
};

int main()
{
    Student s1;

    s1.setDetails("Rahul", 101, 85.5);

    s1.displayDetails();

    return 0;
}

