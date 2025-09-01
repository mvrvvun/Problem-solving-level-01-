/*Problem solving 19:  Write a program to calculate circle area through diameter, then print it on the screen.
 The use should enter:
 D
 */

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

float ReadDiameter()
{
	float D; 
	
	cout << "Enter Diameter: " << endl; 
	cin >> D; 

	return D; 
}

float CalculAreaDiameter(float D)
{
	const float PI = 3.14159265359;
	float result = (PI * pow(D, 2)) / 4; 
	return result; 
}

void PrintAreaDiametre(float Area)
{
	cout << "Area Diametere : " << Area; 
}

int main()
{
	PrintAreaDiametre(CalculAreaDiameter(ReadDiameter()));
}
