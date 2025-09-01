/*Problem solving 17:  Write a program to calculate triangle area then print it on the screen.
 The use should enter:
 a
 h
 */

#include <iostream>
using namespace std;

void Read(float& a, float& h)
{
    cout << "Enter base (a): ";
    cin >> a;
    cout << "Enter height (h): ";
    cin >> h;
}

float calcul(float a, float h)
{
    return 0.5 * a * h;  
}

void print(float a, float h)
{
    cout << "Triangle area = " << calcul(a, h) << endl;
}

int main()
{
    float a, h;
    Read(a, h);
    print(a, h);
}
