/*Problem solving 31:  Write a program to ask the user to enter:
 • Number
 Then Print the Number^2 , Number^3 , Number^4*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

int ReadNumber()
{
	int N;
	cout << "enter number: " << endl; 
	cin >> N; 

	return N;

}

void PowerOfN(int N)
{
	cout << pow(N, 2) << endl;
	cout << pow(N, 3) << endl; 
	cout << pow(N, 4) << endl;
}

int main()
{
	
	PowerOfN(ReadNumber());
}