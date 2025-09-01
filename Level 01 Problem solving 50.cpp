/*Problem solving 50: Write a program to read the ATM PIN code from the user, then check if PIN Code = 1234, then show the balance 
to user, otherwise print “Wong PIN” and ask the user to enter the PIN again. 
Only allow user to enter the PIN 3 times, if fails, print “Card is locked!”
 Assume User Balance is 7500.*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int ReadCodePin(string Message)
{
	int Code; 
	cout << Message << endl; 
	cin >> Code;

	return Code; 
}

int Check(int Code)
{
	int tries = 3; 
	while (Code != 1234 && tries > 1)
	{
		tries--;
		cout << "Wrong PIN! Try again. Remaining attempts: " << tries << endl;
		system("Color 4F");
		cin >> Code;
		
	}

	if (Code == 1234)
		return true;
	else
		return false;
}

	

int main()
{
	int Num = ReadCodePin("Enter your code bank: ");

	if (Check(Num))
	{
		cout << " Your balences is " << 7500 << endl;
		system("Color 2F");
	}
	else
	{
		cout << " Your card is blocked call the bank." << endl;

	}
}
