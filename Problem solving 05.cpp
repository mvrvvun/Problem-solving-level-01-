/*Problem solving 05 :   Write a program to ask the user to enter his/her:
 • Age
 • Driver license
 • Has Recommendation!
 Then Print “Hired” if his\her age is grater than 21 and s/he 
has a driver license, otherwise Print “Rejected”
 Or Hire him\her without conditions!*/

#include <iostream>
#include <string>
using namespace std;

struct stInfo
{
    int Age;
    bool  Driver_license;
    bool HasRecommendation; 

};

stInfo ReadInfo()
{
    stInfo Info;

    cout << "Please enter your age: " << endl;
    cin >> Info.Age;

    cout << "Do you have driver license (0/1): " << endl;
    cin >> Info.Driver_license;

    cout << "Do you have recommendation(0/1): " << endl; 
    cin >> Info.HasRecommendation; 

    return Info;
}


bool CheckInfo(stInfo Info)
{
    if (Info.HasRecommendation)
    {
        return true; 
    }
    else
    {
        return (Info.Age > 21 && Info.Driver_license);
    }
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