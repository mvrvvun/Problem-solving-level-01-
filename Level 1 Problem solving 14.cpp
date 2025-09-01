/*Problem solving 14 :  Write a program to ask the user to enter:
 • Number1
 • Number2
 Then print the two numbers , then Swap the two numbers and print them*/

#include <iostream>
#include <string>

using namespace std; 

void ReadNumber(int &Num1, int &Num2)
{
	cout << "Please enter Num1: " << endl; 
	cin >> Num1; 

	cout << "Please enter Num2: " << endl; 
	cin >> Num2; 
}
void PrintNumber(int Num1, int Num2)
{
	 cout << "\nYour Number: " << Num1 << endl;

	 cout << "Your Number: " << Num2 << endl;

}
void  SwapNumber(int &Num1, int &Num2)
{	
	int temp = Num1;
	Num1 = Num2
	Num2 = temp;
}

void AfterSwap(int Num1, int Num2)
{
	cout << "\n Your numbers after swap.\n";

	cout << "\nYour number: " << Num1 << endl;

	cout << "Your number: " << Num2 << endl;
}

int main()
{
	int Num1, Num2;

	ReadNumber(Num1, Num2);

	PrintNumber(Num1, Num2);
	SwapNumber(Num1, Num2);
	AfterSwap(Num1, Num2);
}
