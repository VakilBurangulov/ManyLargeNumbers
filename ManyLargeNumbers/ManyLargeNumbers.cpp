#include <iostream>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    int amountDigits = 0;
    {
        int number;
        std::cout << "Введите число: ";
        std::cin >> number;
        do {
            number /= 10;
            ++amountDigits;
        } while (number != 0);
    }
    std::cout << "Цифр в числе: " << amountDigits << "\n";
}