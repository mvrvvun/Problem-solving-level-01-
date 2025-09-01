/*Problem solving 47 : Write a program to read a LoanAmount and Monthly Payment and calculate how many months you need to 
settle the loan.*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

void ReadInfo(float &LoanAmount , float &MontlyPament)
{
	cout << "Enter LoanAmount: " << endl; 
	cin >> LoanAmount; 

	cout << "Enter Montly payement: " << endl;
	cin >> MontlyPament; 

}

int CalculManyMount(float& LoanAmount, float& MontlyPament)
{
	float Result = LoanAmount / MontlyPament; 

	return Result; 
}

void PrintManyMount(float Result)
{
	cout << "Many month do you have: " << Result << " month" << endl;

}

int main()
{
	float L, M;

	ReadInfo(L, M);
	PrintManyMount(CalculManyMount(L, M));

	return 0; 
}