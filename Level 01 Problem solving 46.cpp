/*Problem solving 46: Write a program to print all letters from A to Z*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std; 

void ReadLetters(char& Num)
{
	cout << "Enter your letter: " << endl; 
	cin >> Num; 
}

void PrintLetters(char Num)
{
	for (char Counter = 'A'; Counter <= Num; Counter++)
	{
		cout << "\n Print letters with for: " << Counter << endl;
	}
}

void PrintLettresWithwhil(char Num)
{
	char Counter = 'A';
	while (Counter <= Num)
	{
		cout << "\n Print letters whith while: " << Counter << endl; 
		Counter++;
	}
}

void PrintLettersWihtDoWhile(char Num)
{
	char Counter = 'A';
	do
	{
		cout << "\n Print letters whith do while: " << Counter << endl;
		Counter++;
	} while (Counter <= Num);

}

int main()
{
	char Num; 
	ReadLetters(Num);
	PrintLetters(Num);
	PrintLettresWithwhil(Num);
	PrintLettersWihtDoWhile(Num);

	return 0; 
}