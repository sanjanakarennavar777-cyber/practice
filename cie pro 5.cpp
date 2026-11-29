#include <iostream>
using namespace std;

class BankAccount
{
    public:
    int accountNo;

    BankAccount(int a)
    {
        accountNo = a;
        cout << "Account Created" << endl;
        cout << "Account Number: " << accountNo << endl;
    }

    ~BankAccount()
    {
        cout << "Account Destroyed";
    }
};

int main()
{
    BankAccount b1(12345);

    return 0;
}
