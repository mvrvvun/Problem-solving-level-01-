/*Problem solving 42: Write a program to calculate the task duration in seconds and print it on screen
 ?Given the time duration of a task in the number of days, hours, minutes, and seconds,*/

#include <string>
#include <cmath>
#include <iostream>

using namespace std; 

struct TotalOfAll { int TotalDays, TotalHours, TotalMinutes, TotalSeconds; };

int ReadNumber(string Message)
{
	int Num;
	cout << Message << endl; 
	cin >> Num; 
	
	return Num; 
}

TotalOfAll ReadTaskDuration(TotalOfAll All)
{
	
	All.TotalDays = ReadNumber("Enter Total Days: ");
	
	All.TotalHours = ReadNumber("Enter Total hours: ");
	
	All.TotalMinutes = ReadNumber("Enter Total minutes: ");
	
	All.TotalSeconds = ReadNumber("Enter Total seconds: ");

	return All;

}

int CalculTotalSeconds(TotalOfAll All)
{
	int Result = 0; 
	Result = All.TotalSeconds; 
	Result += All.TotalDays * 60 * 60 * 24;
	Result += All.TotalHours * 60 * 60;
	Result += All.TotalMinutes * 60;

	return Result; 
}

void PrintTotal(int Result)
{
	cout << "Total seconds is: " << Result; 
}

int main()
{
	TotalOfAll All; 
	PrintTotal(CalculTotalSeconds(ReadTaskDuration(All)));
}