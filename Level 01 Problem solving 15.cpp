/*Problem solving :  Write a program to calculate rectangle area and print it on the screen.*/

#include <iostream>
#include <string>

using namespace std; 

void ReadInfo(float &A , float &B)
{
	cout << "enter A: " << endl; 
	cin >> A; 

	cout << "enter B: " << endl;
	cin >> B; 
}

float CalculArea(int A, int B)
{
	float Area = A * B; 

	return Area;
}

void PrintArea(float Area)
{
	cout << "the area is " << Area;
}

int main()
{
	float A, B; 

	ReadInfo(A, B);
	PrintArea(CalculArea(A, B));
}