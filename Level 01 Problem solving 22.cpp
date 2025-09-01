/*Problem solving 22:  Write a program to calculate circle area Inscribed in an Isosceles Triangle, 
then print it on the screen.
 The use should enter:
 a
 b
 */

#include <iostream>
#include <string>
#include <cmath>
using namespace std; 

void ReadNumber(float &a , float &b)
{
	

	cout << "enter a: " << endl; 
	cin >> a; 

	cout << "enter b: " << endl;
	cin >> b; 


}

float CalculCircleAraa(float a, float b)
{
	const float PI = 3.141592653589793;
	
	float Area = PI * (pow(b, 2) / 4) * ((2 * a - b) / (2 * a + b));

	return Area; 
}

void PrintCircleArea(float Area)
{
	cout << "\nCircle Area: " << Area << endl;

}

int main()
{
	float a, b; 

	ReadNumber(a, b);
	PrintCircleArea(CalculCircleAraa(a, b));
	
}
