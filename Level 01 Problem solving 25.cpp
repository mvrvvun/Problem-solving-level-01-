/*Problem solving 25:  Write a program to ask the user to enter :
 • Age
 If age is between 18 and 45 print “Valid Age” otherwise print 
“Invalid Age” and re-ask user to enter a valid age.

Note: You should keep asking user to enter a valid age until 
s/she enters it.*/

#include <iostream>
#include <cmath>
#include <string>

using namespace std; 

void ReadAge(int &Age)
{
	cout << "Please enter your age: " << endl; 
	cin >> Age; 
}

int CheckAge(int Age)
{

	if (Age <= 18 || Age >= 45)
	{
		do
		{
			cout << " Invalid age.\n";
			cout << "You should enter age between 18 and 45: ";
			cin >> Age; 
		} 
		while (Age <= 18 || Age >= 45);
	}

	return Age; 

}

void PrintAge(int Age)
{
	cout << "valid Age";
}

int main()
{
	int Age; 

	ReadAge(Age);
    
	PrintAge(CheckAge(Age));

	return 0; 
}