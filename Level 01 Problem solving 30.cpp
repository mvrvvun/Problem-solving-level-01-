/*Problem solving 30: Write a program to calculate factorial of N!*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

int ReadNumber(string Message)
{
	int N; 
	do
	{
		cout << Message << endl;
		cin >> N; 
	} while (N < 0);

	return N; 

}

int CalculFactorialNumber(int N)
{
	int F = 1; 

	for (int i = 1; i <= N; i++)
	{
		F *= i; 
	}

	return F; 
}

void PrintFactorialNumber(int F)
{
	cout << "the factorial: " << F; 
}

int main()
{
	PrintFactorialNumber(CalculFactorialNumber(ReadNumber("Enter N: ")));
	
}