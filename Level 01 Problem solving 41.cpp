/*Problem solving 41 : Write a program to read a NumberOfHours and calculates the number of weeks, and days included in that 
number*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

float ReadTotalOfHours(string Message)
{
	float TotalOfHours; 
	cout << Message << endl;
	cin >> TotalOfHours;

	return TotalOfHours;
}

float CalculTotalDay(float TotalOfHours)
{
	float days = TotalOfHours / 24; 
	return days; 
}

float CalculTotalWeek(float TotalOfHours)
{
	float Weeks = TotalOfHours / (7 * 24);
	return Weeks; 
}

void PrintTotal(float TotalOfHours)
{
	cout << "Total hours: " << TotalOfHours  << endl; 
	cout << "Total Days: " << CalculTotalDay(TotalOfHours) << endl; 
	cout << "Total Weeks: " << CalculTotalWeek(TotalOfHours) << endl; 
} 

int main()
{
	float TotalOfHours = ReadTotalOfHours("enter your hours: ");
	PrintTotal(TotalOfHours);

	return 0;
}