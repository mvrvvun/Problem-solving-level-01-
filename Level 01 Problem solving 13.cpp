/*Problem solving 13 :   Write a program to ask the user to enter 3 numbers:
 • A
 • B
 • C
  Then Print Max number*/

#include <iostream>
#include <string>

using namespace std; 

void ReadNumber(int &A, int &B, int &C)
{
	cout << "Please enter A: " << endl;
	cin >> A;

	cout << "Please enter B: " << endl;
	cin >> B;

	cout << "Please enter C: " << endl;
	cin >> C;
};
 
int CheckNumber(int A, int B, int C)
{
	if (A > B)
	{
		if (A > C)
		{
			return A; 
		}
		else
		{
			return C; 
		}
	}

	else
	{
		if (B > C)
		{
			return B; 
		}
		else
		{
			return C; 
		}
	}
}

void PrintNumber(int Max)
{
	cout << "the max is: " << Max;
}

int main()
{
	int A, B, C; 

	ReadNumber(A, B, C);

	PrintNumber(CheckNumber(A, B, C));
}
