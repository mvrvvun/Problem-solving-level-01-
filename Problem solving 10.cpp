/*Problen solving 10 :      Write a program to ask the user to enter:
 • Mark1, Mark2, Mark3
 Then Print the Average of entered Marks*/

#include <iostream>
#include <string>

using namespace std;

int ReadMark(int &Mark1, int &Mark2, int &Mark3)
{
	cout << "enter mark1: " << endl; 
	cin >> Mark1; 

	cout << "enter mark2: " << endl; 
	cin >> Mark2; 

	cout << "enter mark3: " << endl; 
	cin >> Mark3; 
}

float CalculSum(int& Mark1, int& Mark2, int& Mark3)
{
	int result;
	return result = (float) (Mark1 + Mark2 + Mark3) / 3;
}

void PrintNumber(int result)
{
	cout << "the sum is " << result << endl;
}

int main()
{
	int Mark1,  Mark2,  Mark3;

	ReadMark(Mark1, Mark2, Mark3);
	PrintNumber(CalculSum(Mark1, Mark2, Mark3));

	return 0;
}