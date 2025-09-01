/*Problem solving 12 :  Write a program to ask the user to enter:
 • Number1 , Number2
 Then Print the Max Number*/

#include <iostream>
#include <string>

using namespace std; 

void ReadNumber(int &Num1, int &Num2 )
{
	 

	cout << "Enter the number 1: " << endl; 
	cin >> Num1; 
	
	cout << "Enter the number 2: " << endl; 
	cin >> Num2; 


}

int CheckNumber(int Num1, int Num2)
{
	if (Num1 > Num2)
	{
		return Num1; 
	}
	
	else
	{
		return Num2; 
	}
}

void PrintNumber(int Max )
{
	cout << "the greater is : " << Max;
}

int main()
{
	int Num1, Num2; 
	ReadNumber(Num1, Num2);
	PrintNumber((CheckNumber(Num1, Num2)));

	return 0;
}