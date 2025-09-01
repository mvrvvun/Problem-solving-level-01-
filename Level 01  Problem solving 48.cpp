/*Problem solving 48: Write a program to read a LoanAmount and ask you how many months you need to settle the loan, then 
calculate the monthly installment amount.*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

void ReadInfo(float& LoanAmount, float& ManyMonth)
{
	cout << "Enter LoanAmount: " << endl;
	cin >> LoanAmount;

	cout << "Enter Montly payement: " << endl;
	cin >> ManyMonth;

}

int CalculManyMount(float& LoanAmount, float& ManyMonth)
{
	float Result = LoanAmount / ManyMonth;

	return Result;
}

void PrintManyMount(float Result)
{
	cout << "Many money you have to paid : " << Result  << endl;

}

int main()
{
	float L, M;

	ReadInfo(L, M);
	PrintManyMount(CalculManyMount(L, M));

	return 0;
}