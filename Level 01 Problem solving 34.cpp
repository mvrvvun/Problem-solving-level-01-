/*Problem solving 34:  Write a program to ask the user to enter:
 • TotalSales
 The commission is calculated as one percentage * the total sales amount, all you need is to decide which percentage 
to use of the following:
 • > 1000,000   ? Percentage is 1%
 • > 500K to 1M  ?Percentage is 2%
 • > 100K  – 500K ?Percentage is 3%
 • > 50K to 100K ? Percentage is 5%
 • Otherwise ? Percentage is 0%*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

void ReadTotalSale(int &T)
{
	cout << "enter Total sales: " << endl;
	cin >> T; 
}

float CalculPercentage(int T)
{
	if (T > 1000000)
		return 0.01;
	else if (T > 500000)
		return 0.02;
	else if (T > 100000)
		return 0.03;
	else if (T > 50000)
		return 0.05;
	else
		return 0.00;
}

float CalculTotalSale(float T)
{
	return T * CalculPercentage(T);
}

void Print(int T)
{
	cout << "Total commission: "<< CalculTotalSale(T);
}

int main()
{
	int T; 
	ReadTotalSale(T);
	cout << "Percentage is: " << CalculPercentage(T) << endl;
	Print(T);
}