/*Problem solving 18:  Write a program to calculate circle area then print it on the screen.
 The use should enter:
 r
 */

#include <iostream>
#include <string>

using namespace std; 

void ReadR(float &R)
{
	cout << "Enter R: " << endl; 
	cin >> R; 
}

float  CalculArea(float R)
{
	const float PI = 3.14; 
	float Area = PI * pow(R, 2);

	return Area; 
}

void PrintArea(float mam)
{
	cout << "Triangle area is: " << mam; 
}

int main()
{
	float R; 

	ReadR(R);
	PrintArea(CalculArea(R));
}