/*Problem solving 24 :  Write a program to ask the user to enter :
 • Age
 If age is between 18 and 45 print “Valid Age” otherwise print 
“Invalid Age”
*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

enum enValid {Valid = 1 , Invalid = 2};

void ReadAge(int &Age)
{
	cout << "Enter you age: " << endl; 
	cin >> Age;
}

enValid CheckNumber(int Num)
{
	if (Num >= 18 && Num <= 45)
	{
		return enValid::Valid;
	}
	else
	{
		return enValid::Invalid;
	}
}

void PrintAge(enValid Valid)
{
	if (Valid == enValid::Valid)
	{
		cout << "\n Valid age." << endl; 
	}
	else
	{
		cout << "\n Unvalid age." << endl; 
	}
}

int main()
{
	int Age; 
	ReadAge(Age);
	PrintAge(CheckNumber(Age));

	return 0; 
}

