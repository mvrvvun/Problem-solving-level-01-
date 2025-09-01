/*Problem solving 26: Write a program to print numbers from 1 to N*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

void ReadNumber(int &N)
{
	cout << "enter a number: " << endl; 
	cin >> N; 
}

void PrintNumberUsingFor(int N)
{
	cout << "using for: " << endl; 

	for (int i = 1; i <= N; i++)
	{
		cout <<  i << endl;
	}
}
void PrintNumberUsingWhile(int N)
{
	cout << "using while: " << endl; 

	int i = 1; 
	while (i <= N)
	{
		cout << i << endl; 
		i++;
	}
}

void PrintNumberUsingDoWhile(int N)
{
	cout << "using do while: " << endl;
	int i = 1; 
	do
	{
		cout << i << endl;
		i++;
	}
	while (i <= N);
}

int main()
{
	int N;
	ReadNumber(N);
	PrintNumberUsingFor(N);
	PrintNumberUsingWhile(N);
	PrintNumberUsingDoWhile(N);

	return 0; 
}