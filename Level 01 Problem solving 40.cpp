/*Problem solving 40: A restaurant charges 10% services fee and 16% sales tax.
 Write a program to read a BillValue and add service fee and sales tax to it, and print the TotalBill on the 
screen.*/

#include <string>
#include <cmath>
#include <iostream>

using namespace std; 

float ReadTotalBill(string Message)
{
	int TotalBill;
	cout << Message << endl; 
	cin >> TotalBill;
	return TotalBill;

}

float CalculTotalBill(float TotalBill)
{
	TotalBill = TotalBill * 1.1; 
	TotalBill = TotalBill * 1.16;
	
	return TotalBill;

}

int main()
{
	float TotalBill  = ReadTotalBill("enter TotalBill: ");

	cout << "TotalBill Bill: " << TotalBill << endl;
	cout << "TotalBill after service Fee: " << CalculTotalBill(TotalBill);
	return 0; 
}