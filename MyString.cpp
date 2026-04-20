#include "MyString.h"

MyString::MyString(std::string value) : _value(value){}
std::string MyString::getValue() const { return _value; }
int MyString::getLength() const { return _value.length(); }