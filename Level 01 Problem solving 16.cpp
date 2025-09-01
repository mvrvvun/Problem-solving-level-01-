/*Problem solving 16:  Write a program to calculate rectangle area through diagonal and side area of
rectangle and print it on the screen.*/

#include <iostream>
#include <string>

using namespace std;

void ReadInfo(int& a, int& b)
{
	cout << "Please enter a: " << endl;
	cin >> a;

	cout << "Please enter b: " << endl;
	cin >> b;
}

float CaluculArea(int a, int b)
{
	float Area = a * sqrt(pow(b, 2) - pow(a, 2));

	return Area;
}

void PrintArea(float Area)
{
	cout << "Area is " << Area;
}

int main()
{
	int a, b;

	ReadInfo(a, b);
	PrintArea(CaluculArea(a, b));

	return 0; 
}