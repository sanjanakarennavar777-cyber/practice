
#include <iostream>
using namespace std;

class Student
{
    string name;
    int rollNo;
    float marks;

public:
    Student(string n, int r, float m)
    {
        name = n;
        rollNo = r;
        marks = m;
    }

    Student(const Student &s)
    {
        name = s.name;
        rollNo = s.rollNo;
        marks = s.marks;
    }

    void displayDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
        cout << endl;
    }
};

int main()
{
    Student s1("Rahul", 101, 90);

    Student s2(s1);

    cout << "First Student:" << endl;
    s1.displayDetails();

    cout << "Copied Student:" << endl;
    s2.displayDetails();

    return 0;
}

