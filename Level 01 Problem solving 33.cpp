/*Problem solving 33:  Write a program to ask the user to enter:
 • Grade
 Then print the grade as follows:
 • 90 –100 Print A
 • 80 –89   Print B
 • 70 –79   Print C
 • 60 –69   Print D
 • 50 –59   Print E
 • Otherwise Print F*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

int ReadGrade(int From , int To)
{
	int Grade;
	do
	{
		cout << "enter grade between 0 and 100: " << endl;
		cin >> Grade;
	} while (Grade < From || Grade > To);
	return Grade; 
}

void PrintGrade(int Grade)
{
	if (Grade >= 90)
		cout << "\n A" << endl;
	else if (Grade >= 80)
		cout << "\n B" << endl;
	else if (Grade >= 70)
		cout << "\n C" << endl;
	else if (Grade >= 60)
		cout << "\n D";
	else if (Grade >= 50)
		cout << "\n E" << endl;
	else
		cout << "\n F" << endl; 

}

int main()
{
	PrintGrade(ReadGrade( 0 , 100));
}