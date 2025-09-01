/*Problem solving 28: Write a program to Sum odd numbers from 1 to N.*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

enum enCheck { Even = 0 , Odd=1 };


void ReadNumber(int &N)
{
	cout << "enter Number: " << endl; 
	cin >> N;
}

enCheck CheckNumber(int N)
{
	if (N % 2 != 0)
	{
		return enCheck::Odd;
	}

	else
	{
		return enCheck::Even;
	}
}

void SumNumberWithFor(int N)
{
	int Sum = 0; 

	cout << "\n SumNumberWithFor: ";

	for (int i = 1; i <= N; i++)
	{
		if (CheckNumber(i) == enCheck::Odd)
		{
			Sum += i; 
		}
	}
	cout << "Sum is " << Sum << endl;
}

void SumNumberWithwhile(int N)
{
	int Sum = 0;
	int i = 1; 

	cout << "\n SumNumberWithwhile: ";
	while (i <= N)
	{
		if (CheckNumber(i) == enCheck::Odd)
		{
			Sum += i; 
		}
		i++;
	}
	cout << "Sum is " << Sum << endl;
}

void SumNumberWithDowhile(int N)
{
	int Sum = 0; 
	int i = 1; 

	cout << "\n SumNumberWithwhile: "; 
	do
	{
		if (CheckNumber(i) == enCheck::Odd)
		{
			Sum += i;
		}
		i++;
	} while (i <= N);

	cout << "Sum is : " << Sum << endl; 
}


int main()
{
	int N; 
	ReadNumber(N);
	SumNumberWithFor(N);
	SumNumberWithwhile(N);
	SumNumberWithDowhile(N);
}

