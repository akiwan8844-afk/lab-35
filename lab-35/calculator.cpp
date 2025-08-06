#include"calculator.h"
#include <iostream>

using namespace std;
int calculator(int a, int b, char op)
{
	switch (op)
	{
	case '+':
		return a + b;
	case '-':
		return a - b;
	case '*':
		return a * b;
	case '/':
		if (b != 0)
			return a / b;
		else
			cout << "Error: Division by zero!" << endl;
	default:
	cout << "Error: Invalid operator!" << endl;
	}

}