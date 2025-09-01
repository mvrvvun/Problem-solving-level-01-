/*Problem solving 49: Write a program to read the ATM PIN code from the user, then check if PIN Code = 1234, then show the 
balance to user, otherwise print “Wong PIN” and ask the user to enter the PIN again.
 Assume User Balance is 7500.*/

#include <string>
#include <iostream>
#include <iostream>

using namespace std; 

void ReadNum(int &Num)
{
	cout << "Enter your code pin: " << endl;
	cin >> Num; 
}

int CheckNum(int Num)
{
	if (Num != 1234)
	{
		do
		{
			cout << "your code pin error again: " << endl;
			system("Color 4F");
			cin >> Num;
		} while (Num != 1234);
	}
	else 
	{
		return Num;
	}
}

void PrintCodePin(int Num)
{
	cout << "\n Your balenced is 7500" << endl;
	system("Color 2F");

}

int main()
{
	int Num; 
	ReadNum(Num);
	PrintCodePin(CheckNum(Num));

	return 0; 
}