/*Problem solving 45:  Write a program to ask the user to enter:
 • Month
 Then print the day as follows:
 • 1 Print January
 • 2 Print February
 • 3 Print March
 • 4 Print April
 • 5 Print May
 • 6 Print June
 • 7 Print July
 • 8 Print August
 • 9 Print September
 • 10 Print October
 • 11 Print November
 • 12 December
 • Otherwise print “Wrong Month” and ask the use to enter the Month again.*/
#include <iostream>
using namespace std;

enum enMonth {
    January = 1, February, March, April, May, June,
    July, August, September, October, November, December
};

// ???? ?????? ????? ??????? ?? ????
int ReadNumber(int From, int To)
{
    int Num;
    do
    {
        cout << "Enter a number of month (1-12): ";
        cin >> Num;
        if (Num < From || Num > To)
            cout << "Wrong Month, try again." << endl;
    } while (Num < From || Num > To);
    return Num;
}


void PrintMonth(enMonth Month)
{
    switch (Month)
    {
    case January:    cout << "January" << endl; break;
    case February:   cout << "February" << endl; break;
    case March:      cout << "March" << endl; break;
    case April:      cout << "April" << endl; break;
    case May:        cout << "May" << endl; break;
    case June:       cout << "June" << endl; break;
    case July:       cout << "July" << endl; break;
    case August:     cout << "August" << endl; break;
    case September:  cout << "September" << endl; break;
    case October:    cout << "October" << endl; break;
    case November:   cout << "November" << endl; break;
    case December:   cout << "December" << endl; break;
    }
}

int main()
{
    int Num = ReadNumber(1, 12);       
    PrintMonth((enMonth)Num);          
    return 0;
}
