/*Problem solving 38: Write a program to read a number and check if it is a prime number or not.
 Note: Prime number can only divide on one and on itself.*/

#include <string>
#include <cmath>
#include <iostream>


using namespace std;

enum enPrim { Prime = 1, NotPrime = 2 };

int ReadPositiveNumber(string Message)
{
    int Num;
    do
    {
        cout << Message << endl;
        cin >> Num;
    } while (Num <= 0);
    return Num;
}

enPrim CheckPrime(int Num)
{
    if (Num == 1) return enPrim::NotPrime; 

    int M = Num / 2;
    for (int i = 2; i <= M; i++)
    {
        if (Num % i == 0)
            return enPrim::NotPrime;
    }
    return enPrim::Prime;
}

void PrintPrime(int Num)
{
    switch (CheckPrime(Num))
    {
    case enPrim::Prime:
        cout << "Number is prime." << endl;
        break;
    case enPrim::NotPrime:
        cout << "Number is not prime." << endl;
        break;
    }
}

int main()
{
    int Num = ReadPositiveNumber("Enter a positive number: ");
    PrintPrime(Num);

    return 0;
}




