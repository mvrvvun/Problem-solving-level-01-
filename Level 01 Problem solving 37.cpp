/*Problem solving 37 : Write a program to read numbers from user and sum them, keep reading until the user enters -99 then print 
the Sum on screen.*/

#include <iostream>
#include <cmath>
#include <string>

using namespace std; 

float ReadNumbre(string Message)
{
	float Num; 
	cout << Message << endl; 
	cin >> Num; 

	return Num; 
}

float CalculSum()
{
	int Sum = 0, Number = 0, Counter = 1; 

	do
	{
		Number = ReadNumbre("Enter a number " + to_string(Counter));

		if (Number == -99)
		{
			break;
		}

		Sum += Number;
		Counter++;
	} while (Number != -99);

	return Sum; 
}

int main()
{
	cout << "Result : " << CalculSum() << endl; 

	return 0; 
}