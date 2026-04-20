#ifndef MYSTRING_H
#define MYSTRING_H

#include <string>
class MyString {
protected:
	std::string _value;

public:
	MyString(std::string value);
	virtual ~MyString() {}

	std::string getValue() const;

	virtual int getLength() const;
	virtual std::string insertSymbol(char symbol) const = 0;
};

#endif 

