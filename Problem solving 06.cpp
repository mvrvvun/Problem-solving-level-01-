/*Problem solving 06 :   Write a program to ask the user to enter:
 • First Name
 • Last Name
 Then Print Full Name on screen.*/

#include <iostream>
#include <string>

using namespace std; 

struct stInfo
{
	string FirstName, LastName; 
};

stInfo ReadName()
{
	stInfo Info;

	cout << "Please enter Your first name: " << endl;
	cin >> Info.FirstName;

	cout << "Please enter your last name: " << endl;
	cin.ignore(1, '\n');
	getline(cin, Info.LastName);

	return Info;
};

string GetfullName(stInfo Info)
{
	string FullName;

	FullName = Info.FirstName + " " + Info.LastName;

	return FullName;
};
 
void PrintInfo(string FullName)
{
	cout << "\n your full name is: \n" << FullName << endl;
};

int main()
{
	PrintInfo(GetfullName(ReadName()));
}
