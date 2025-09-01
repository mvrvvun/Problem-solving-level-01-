/*Problem solving 21:  Write a program to calculate circle area along the circumference, then print it on the screen.
 The use should enter:
 L
 */

#include <iostream>
#include <string>

using namespace std; 

void ReadNumber(float &L)
{
	cout << "Enter L: " << endl; 
	cin >> L;
}

float CalculCircleArea(float L)
{
	const float PI = 3.14159265359;
	float Area = pow(L, 2) / (4 * PI);

	return Area; 
}

void PrintCircleArea(float Area)
{
	cout << "Circle area: " << Area << endl; 

}

int main()
{
	float L;
	ReadNumber(L);
	PrintCircleArea(CalculCircleArea(L));

	return 0; 
}