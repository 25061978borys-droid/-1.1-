// Soucre.cpp
#include "Number.h"
#include <iostream>

using namespace std;


int main()
{
	Number n1;
	n1.Read();
	n1.Display();

	double m;
	cout << "\Enter multiplier: ";
	cin >> m;
	n1.Multiply(m);
	cout << "After multiply: " << endl;
	n1.Display();


	double f, s;
	cout << "\Enter parameters for the new object (first second): ";
	cin >> f >> s;
	Number n2 = makeNumber(f, s);
	n2.Display();

	return 0;
}