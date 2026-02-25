#include "Number.h"
#include <iostream>
#include <cmath>

using namespace std;

bool Number::SetFirst(double value)
{
	first = value;
	return true;
}

bool Number::SetSecond(double value)
{
	if (value >= 0)
	{
		second = value;
		return true;
	}
	else
		return false;
}

bool Number::Init(double f, double s)
{
	return SetFirst(f) && SetSecond(s);
	
}

void Number::Read()
{ 

	double f, s;
	do {
	cout << "Enter first number: ";
	cin >> f;
	cout << "Enter second number: ";
	cin >> s;
	Init(f, s);
} while (!Init(f, s));
}

void Number::Display() const
{
	cout << endl;
	cout << "First number = " << first << endl;
	cout << "Second number = " << second << endl;
	cout << "Full number = " << first + second << endl;
}

void Number::Multiply(double value)
{
	double total = (first + second) * value;

	double f_part;
	double s_part = modf(total, &f_part);

	if (s_part < 0) {
		s_part += 1.0;
		f_part -= 1.0;
	}
	this->first = f_part;
	this->second = s_part;
}

Number makeNumber(double first, double second)
{
	Number obj;
	if (!obj.Init(first, second))
	{
		cout << "Error" << endl;
		exit(1);
	}
	return obj;
}