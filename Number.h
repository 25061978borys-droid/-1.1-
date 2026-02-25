#ifndef NUMBER_H
#define NUMBER_H

class Number
{
private:
	double first;
	double second;

public:
	double getFirst() const { return first; }
	double getSecond() const { return second;}

	bool SetFirst(double first);
	bool SetSecond(double second);

	bool Init(double, double);
	void Read();
	void Display() const;

	void Multiply(double value);

};
Number makeNumber(double first, double second);

#endif