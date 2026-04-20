#ifndef DERIVEDSTRING_H
#define DERIVEDSTRING_H

#include "MyString.h"
#include <algorithm>
#include <cctype>

class UpperString : public MyString {
public:
	UpperString(std::string value);
	std::string insertSymbol(char symbol) const override;
};

class LowerString : public MyString {
public:
	LowerString(std::string value);
	std::string insertSymbol(char symbol) const override;
};

#endif
