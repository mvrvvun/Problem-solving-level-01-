/*Problem solving 04 :   Write a program to ask the user to enter his/her:
 • Age
 • Driver license
 Then Print “Hired” if his\her age is grater than 21 and s/he 
has a driver license, otherwise Print “Rejected*/

#include <iostream>
#include <string>
using namespace std;

struct stInfo
{
    int Age;
    bool  Driver_license;
  ;
};

stInfo ReadInfo()
{
    stInfo Info; 

    cout << "Please enter your age: " << endl; 
    cin >> Info.Age;

    cout << "Do you have driver license: " << endl; 
    cin >> Info.Driver_license; 

    return Info; 
}


bool CheckInfo(stInfo Info)
{
     return (Info.Age > 21 && Info.Driver_license);
}

void PrintInfo(stInfo Info)
{
    if (CheckInfo(Info))
    {
        cout << "\n Hired. \n" << endl; 

    }
    else
    {
        cout << "\n Rejected. \n" << endl; 
    }
}

int main()
{
    PrintInfo(ReadInfo());

    return 0; 
}