/*Problem solving 32: Write a program to ask the user to enter:
 • Number
 • M*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

void Readinfo(int &Number, int &M)
{

	cout << "Enter Number: "; 
	cin >> Number;

	cout << "Enter Number:";
	cin >> M;
}

int CalculPower(int Number, int M)
{
	int Power = pow(Number, M);

	return Power; 
}

int CaluculPowerwithfor(int Number, int M)
{
	int p = 1;
	if (M == 0)
	{
		return 1; 
	}
	for (int i = 1; i <= M; i++)
	{
		p *= Number;
	}

	return p; 


}

void PrintPower(int Power)
{
	cout << "Power is: " << Power << endl; 

}

int main()
{
	int Number, M;
	Readinfo(Number, M);
	PrintPower(CalculPower(Number, M));
	cout << "power is: " << CaluculPowerwithfor(Number, M);
}