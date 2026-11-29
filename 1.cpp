#include<iostream>
using namespace std;

float calculatebill(float price)
{
	return price;
}
 float calculatebill(float price, int quantity,float discount =15) 
 {
 	float total = price * quantity;
 	return total - (total * discount/100);
 }
 int main()
 { 
 float price,total;
 int quantity;
 
 cout<<"enter product price:"<<endl;
 cin>>price;
 
 cout<<"enter quantity:"<<endl;
 cin>>quantity;
 
 total = calculatebill(price,quantity);
 
 cout<<"total bill after 10% discount:"<<total<<endl;
 return 0;
 }


