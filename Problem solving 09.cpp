
/* Problem solving 09:   Write a program to ask the user to enter:
 • Number1, Number2, Number3
 Then Print the Sum of entered numbers*/
#include <iostream>
#include <string>
using namespace std;

void ReadNumber(int &Number1, int &Number2, int &Number3)
{
    cout << "Enter number1: ";
    cin >> Number1;
    
    cout << "Enter number2: ";
    cin >> Number2;
   
    cout << "Enter number3: ";
    cin >> Number3;
}

int CalculNumber(int Number1, int Number2, int Number3)
{
    return Number1 + Number2 + Number3;
}

void PrintNumber(int Result)
{
    cout << "The sum is " << Result << endl;
}

int main()
{
    int Number1, Number2, Number3;
    ReadNumber(Number1, Number2, Number3);
    PrintNumber(CalculNumber(Number1, Number2, Number3));
}
