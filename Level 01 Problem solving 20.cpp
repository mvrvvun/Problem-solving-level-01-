/*Problem solving 20:  Write a program to calculate Circle area inscribed in a square, then print it on the screen.
 The use should enter:
 A
 */

#include <iostream>
#include <string>

using namespace std; 

void ReadCircleArea(float &A)
{
	cout << "Enter square side A : " << endl; 
	cin >> A;
}

float CalculCircleArea(float A)
{
	const float PI = 3.14159265359;
	float result = PI * pow (A / 2, 2);
	return result;
}

void PrinCircleArea(float Area)
{
	cout << "\nCircle area : " << Area << endl; 
}

int main()
{
	float A; 
	ReadCircleArea(A);
	PrinCircleArea(CalculCircleArea(A));

	return 0; 
}