/*Problem solving 44:  Write a program to ask the user to enter:
 • Day
 Then print the day as follows:
 • 1 Print Sunday
 • 2 Print Monday
 • 3 Print Tuesday
 • 4 Print Wednesday
 • 5 Print Thursday
 • 6 Print Friday
 • 7 Print Saturday
 • Otherwise print “Wrong Day” and ask the use to enter the day again. */

#include <iostream>
using namespace std;

enum enDay { Sunday , Monday, Tuesday, Wednesday, Thursday, Friday, Saturday };

int ReadNumber()
{
    int Num;
    do
    {
        cout << "Enter number between 1 and 7: ";
        cin >> Num;
    } while (Num < 1 || Num > 7);
    return Num;
}

void PrintDay(enDay Day)
{
    switch (Day)
    {
    case Sunday:    cout << "Sunday." << endl; break;
    case Monday:    cout << "Monday." << endl; break;
    case Tuesday:   cout << "Tuesday." << endl; break;
    case Wednesday: cout << "Wednesday." << endl; break;
    case Thursday:  cout << "Thursday." << endl; break;
    case Friday:    cout << "Friday." << endl; break;
    case Saturday:  cout << "Saturday." << endl; break;
    }
}

int main()
{
    int Num = ReadNumber();      
    PrintDay((enDay)Num);         
    return 0;
}
