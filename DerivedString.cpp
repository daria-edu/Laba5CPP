#include "DerivedString.h"

UpperString::UpperString(std::string value) :MyString(value) {
	std::transform(_value.begin(), _value.end(), _value.begin(), ::toupper);
}

std::string UpperString::insertSymbol(char symbol) const {
	std::string results = "";
	for (char c : _value) {
		if (c == toupper(symbol)) results += "/";
		results += c;
	}
	return results;
}

LowerString::LowerString(std::string value) : MyString(value) {
	std::transform(_value.begin(), _value.end(), _value.begin(), ::tolower);
}

std::string LowerString::insertSymbol(char symbol) const {
	std::string results = "";
	for (char c : _value) {
		if (c == tolower(symbol)) results += "\\";
		results += c;
	}
	return results;
}