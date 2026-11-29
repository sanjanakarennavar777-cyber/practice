#include <iostream>
using namespace std;


class Person {
public:
    string name;
    int age;

    void getPerson() {
        cout << "Enter name: "<<endl;
        cin >> name;
        cout<<"enter age:"<<endl;
        cin>>age;
    }
};

class Employee : public Person {
public:
    int id;
    string designation;

    void getEmployee() {
        cout << "Enter employee ID: "<<endl;
        cin >> id;
        cout << "Enter designation: "<<endl;
        cin >> designation;
    }
};

class Salary : public Employee {
public:
    float basic, allowance, total;

    void getSalary() {
        cout << "Enter basic salary: "<<endl;
        cin >> basic;
        cout << "Enter allowance: "<<endl;
        cin >> allowance;
        total = basic + allowance;
    }

    void display() {
        cout<<"\n===EMPLOYEE DEYAILS==="<<endl;
        cout << "Name: " << name<<endl;
        cout << "Age: " << age<<endl;
        cout << "Employee ID: " << id<<endl;
        cout << "Designation: " << designation<<endl;
        cout << "Basic Salary: " << basic<<endl;
        cout << "Allowance: " << allowance<<endl;
        cout << "Total Salary: " << total<<endl;
    }
};

int main() {
    Salary s;
    s.getPerson();
    s.getEmployee();
    s.getSalary();
    s.display();
    return 0;
}

