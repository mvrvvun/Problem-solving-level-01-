/*Problem solving 39: Write a program to read a TotalBill and CashPaid and calculate the remainder to be paid back.*/

#include <string>
#include <cmath>
#include <iostream>

using namespace std; 

void ReadInfo(float &TotalBill, float &CashPaid)
{

	cout << "Enter totalbill: " << endl; 
	cin >> TotalBill; 
	
	cout << "Enter cashpaid: " << endl; 
	cin >> CashPaid; 
}

float CalculRemainder(float TotalBill, float CashPaid)
{
	float Result = CashPaid - TotalBill;
	return Result; 
}

void PrintPaidBack(float Result)
{
	if (Result < 0)
	{
		cout << "Your Remainder is: " << -Result << endl << " You should more.";
		return; 
		
	}
	else 
	cout << "Remainder is: " << Result; 
}

int main()
{
	float A, N;  
	ReadInfo(A, N);
	PrintPaidBack(CalculRemainder(A , N));
}
