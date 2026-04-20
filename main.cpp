#include <iostream>
#include <vector>
#include <Windows.h>
#include "DerivedString.h"

// Зовнішній метод для демонстрації поліморфізму
void showStringInfo(const MyString& obj, char sym) {
    std::cout << "Значення: " << obj.getValue() << std::endl;
    std::cout << "Довжина: " << obj.getLength() << std::endl;
    std::cout << "Результат вставки '" << sym << "': " << obj.insertSymbol(sym) << std::endl;
    std::cout << "------------------------------" << std::endl;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    UpperString upStr("Hello World");
    LowerString lowStr("Hello World");

    std::cout << "--- Демонстрація поліморфізму ---" << std::endl;

    showStringInfo(upStr, 'O');
    showStringInfo(lowStr, 'O');

    return 0;
}