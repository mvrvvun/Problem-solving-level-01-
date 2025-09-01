/* Problem solving 08 :    Write a program to ask the user to enter:
 • Mark
 Then Print the “PASS” if mark >=50, otherwise print “Fail”*/

#include <iostream>
#include <string>

using namespace std; 

enum enMark {Pass = 1 , Fail = 0};

int ReadMark()
{
	int Mark; 

	cout << "Enter your mark: " << endl; 
	cin >> Mark; 

	return Mark; 
}

enMark CheckMark(int Mark)
{
	if (Mark >= 50)
	{
		return enMark::Pass;
	}
	else
	{
		return enMark::Fail; 
	}
}
 
void PrintMark(enMark Mark)
{
	if ((Mark) == enMark::Pass)
	{
		cout << "\n Pass.\n";
	  }
	else
	{
		cout << "\n Fail\n";
	}
}

int main()
{
	PrintMark(CheckMark(ReadMark()));

	return 0; 
}