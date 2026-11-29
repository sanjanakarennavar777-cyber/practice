
#include <iostream>
using namespace std;

class Product
{
    int productID;
    string productName;
    float price;

public:
    Product(int id)
    {
        productID = id;
        productName = "Unknown";
        price = 0;
    }

    Product(int id, string name)
    {
        productID = id;
        productName = name;
        price = 0;
    }

    Product(int id, string name, float p)
    {
        productID = id;
        productName = name;
        price = p;
    }

    void displayDetails()
    {
        cout << "Product ID: " << productID << endl;
        cout << "Product Name: " << productName << endl;
        cout << "Price: " << price << endl;
        cout << endl;
    }
};

int main()
{
    Product p1(101);
    Product p2(102, "Laptop");
    Product p3(103, "Mobile", 25000);

    p1.displayDetails();
    p2.displayDetails();
    p3.displayDetails();

    return 0;
}
