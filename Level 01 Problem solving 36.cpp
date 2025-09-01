/*Problem solving 36:  Write a program to ask the user to enter:
 • Number1
 • Number 2
 • OperationType
 Then perform the calculation according to the Operation Type as follows:
 • “+” : add the two numbers.
 • “-” : Subtract the two numbers.
 • “*” : Multiply the two numbers.
 • “/” : Divide the two numbers.*/

#include <string>
#include <iostream>
#include <cmath>

using namespace std; 

enum enOperation {Add = '+' , Sub = '-' , Mul = '*' , Div = '/' };

float ReadNumber(string Message)
{
	float Number; 
	cout << Message << endl; 
	cin >> Number; 

	return Number; 
}


enOperation ReadOperation()
{
	char Operation; 

	cout << "Please enter operation type(* , _ , + , / ) " << endl;
	cin >> Operation; 
	
	return (enOperation)Operation; 
}

float CalculOperation(float Number1, float Number2, enOperation Operation)
{
	switch (Operation)
	{
	case enOperation::Add:
		return Number1 + Number2;
	case enOperation::Div:
		return Number1 / Number2; 
	case enOperation::Mul:
		return Number1 * Number2; 
	case enOperation::Sub:
		return Number1 - Number2;
	}

}

int main()
{
	float Num1 = ReadNumber("Please enter a number: ");
	float Num2 = ReadNumber("Please enter a numbre: ");
	
	enOperation operation = ReadOperation();

	cout << "Result is: " << CalculOperation(Num1, Num2, operation) << endl; 

}