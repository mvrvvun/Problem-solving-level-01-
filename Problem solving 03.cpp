/*Problem solving 03 :     Write a program to ask the user to enter a number, then 
Print “ODD” if its odd, Or “Even” if its even.*/

#include <iostream>
#include <string>

using namespace std; 

enum enNumberType {Even =1 , Odd = 2 };

int ReadNumberType()
{
	int Num; 

	cout << "Please enter a number: " << endl; 
	cin >> Num; 

	return Num; 
}

enNumberType CheckNumberType(int Num)
{
	int Result = Num % 2; 

	if (Result == 0)
	{
		return enNumberType::Even; 
	}
	else
	{
		return enNumberType::Odd;
	}
}

void PrintNumberType(enNumberType NumberType)
{
	if (NumberType == enNumberType::Odd)
	{
		cout << "\n Your number is odd. \n" << endl; 
	}
	else
	{
		cout << "\n Your number is even. \n";
	}
}

int main()
{
	PrintNumberType(CheckNumberType(ReadNumberType()));

	return 0;
};