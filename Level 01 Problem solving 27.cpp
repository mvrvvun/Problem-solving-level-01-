/*Problem solving 27: Write a program to print numbers from N to 1*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

void ReadNumber(int& N)
{
	cout << "enter a number: " << endl;
	cin >> N;
}

void PrintNumberUsingFor(int N)
{
	cout << "using for: " << endl;

	for (int i = N; i >= 1; i--)
	{
		cout << i << endl;
	}
}
void PrintNumberUsingWhile(int N)
{
	cout << "using while: " << endl;

	int i = N;
	while (i >= 1)
	{
		cout << i << endl;
		i--;
	}
}

void PrintNumberUsingDoWhile(int N)
{
	cout << "using do while: " << endl;
	int i = N;
	do
	{
		cout << i << endl;
		i--;
	} while (i >= 1);
}

int main()
{
	int N;
	ReadNumber(N);
	PrintNumberUsingFor(N);
	PrintNumberUsingWhile(N);
	PrintNumberUsingDoWhile(N);
}