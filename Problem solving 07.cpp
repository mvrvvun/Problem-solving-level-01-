/*Problem solving 07. : Write a program to ask the user to enter:
• Number
Then Print the “Half of the <Number> is < ? ? ? >”.
*/

#include <iostream>
#include <string>
using namespace std;

int ReadNumber()
{
    int Num; 
    cout << "Please enter a number: ";
    cin >> Num; 
    return Num; 
}

float calculNumber(int Num)
{
    return Num / 2.0;
}

void PrintNumber(int Num, float Result)
{
    cout << "Half of number " << Num << " is " << Result << endl;
}

int main()
{
    int Num = ReadNumber();
    float Result = calculNumber(Num);
    PrintNumber(Num, Result);
    return 0;
}
