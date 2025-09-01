/*Problem solving 35:  Write a program to ask the user to enter:
 • Pennies, Nickels, Dimes, Quarters, Dollars
 Then calculate the total pennies , total dollars and print them on screen
 giving that:
 • Penny = 1
 • Nickel = 5
 • Dime = 10
 • Quarter = 25
 • Dollar = 100*/

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

void ReadInfo(int& Pennies, int& Nickels, int& Dimes, int& Quarters, int& Dollars)
{
    cout << "Please enter Pennies: ";
    cin >> Pennies;

    cout << "Please enter Nickels: ";
    cin >> Nickels;

    cout << "Please enter Dimes: ";
    cin >> Dimes;

    cout << "Please enter Quarters: ";
    cin >> Quarters;

    cout << "Please enter Dollars: ";
    cin >> Dollars;
}

int CalculateTotalPennies(int Pennies, int Nickels, int Dimes, int Quarters, int Dollars)
{
    return (Pennies * 1) + (Nickels * 5) + (Dimes * 10) + (Quarters * 25) + (Dollars * 100);
}

float CalculateTotalDollars(int TotalPennies)
{
    return (float)TotalPennies / 100;
}

void PrintResult(int TotalPennies, float TotalDollars)
{
    cout << "\nTotal in pennies: " << TotalPennies << " pennies" << endl;
    cout << "Total in dollars: $" << TotalDollars << endl;
}

int main()
{
    int Pennies, Nickels, Dimes, Quarters, Dollars;

    ReadInfo(Pennies, Nickels, Dimes, Quarters, Dollars);

    int TotalPennies = CalculateTotalPennies(Pennies, Nickels, Dimes, Quarters, Dollars);
    float TotalDollars = CalculateTotalDollars(TotalPennies);

    PrintResult(TotalPennies, TotalDollars);

    return 0;
}
