/*Problem solving 11 :     Write a program to ask the user to enter:
 • Mark1, Mark2, Mark3
 Then Print the Average of entered Marks, and print “PASS” if average>=50, otherwise print “FAIL”*/

#include <iostream>
#include <string>

using namespace std;

enum enMark {Pass = 1 , Fail = 2 };

void ReadMark(int &Mark1 ,int &Mark2 , int &Mark3 )
{
	cout << "Please enter your mark1: " << endl; 
	cin >> Mark1; 

	cout << "Please enter your mark2: " << endl; 
	cin >> Mark2;

	cout << "Please enter your mark3: " << endl; 
	cin >> Mark3; 
}

int CalculSumMark(int Mark1, int Mark2, int Mark3)
{
	return  Mark1 + Mark2 + Mark3;
}
float CalculAvg(int Mark1, int Mark2, int Mark3)
{
	float Avg = CalculSumMark(Mark1 , Mark2 , Mark3) / 3;

	return Avg; 
}

enMark CheckMark(float Avg)
{
	if (Avg >= 50)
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
	cout << "your average is " << Mark; 
	if (Mark == enMark::Pass)
	{
		cout << "\n Your Passed. \n";
	}

	else
	{
		cout << "\n You Fail. \n";
	}
}

int main()
{
	int Mark1, Mark2, Mark3; 

	ReadMark(Mark1, Mark2, Mark3);
	PrintMark(CheckMark(CalculAvg(Mark1, Mark2, Mark3)));
}