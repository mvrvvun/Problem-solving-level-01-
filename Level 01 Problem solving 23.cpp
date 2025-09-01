/*Problem solving 23:  Write a program to calculate  circle area circle described around an arbitrary triangle, 
then print it on the screen.
 The use should enter:
 a
 b
 C
 */

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

void ReadNumbers(float &A, float &B, float &C)
{
	cout << "Enter A: " << endl; 
	cin >> A; 

	cout << "Enter A: " << endl; 
	cin >> B; 

	cout << "Enter C: " << endl; 
	cin >> C; 
}

float CalculCircleArea(float A, float B, float C)
{
	const float PI = 3.141592653589793;

	float P = (A + B + C) / 2; 
	float Area = PI * pow(A * B * C / (4 * (sqrt(P * (P - A) * (P - B) * (P - C)))), 2);
	return Area;

	
}

void PrintCircleArea(float Area)
{
	cout << "Circle area: " << Area << endl; 
}

int main()
{
	float a, b, c; 
	ReadNumbers(a, b, c);
	PrintCircleArea(CalculCircleArea(a, b, c));

	return 0;
}