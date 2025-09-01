/*Problem solving 02 ::    Write a program to ask the use to enter his/her name and
print it on screen.*/

#include <iostream>
#include <string>

using namespace std;

string ReadName(string Message)
{
	string Name; 
	cout << Message << endl; 
	cin >> Name;

	return Name; 
}

int main()
{
	cout << "Hello mr. " << ReadName("Please enter your name: ");

	return 0; 
}