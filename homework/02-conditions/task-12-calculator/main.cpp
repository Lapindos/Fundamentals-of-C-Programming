#include <iostream>
#include <windows.h>
#include <cmath>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char operation;
    double a;
    double b;
    std::cout << "Операция и два числа: ";
    std::cin >> operation >> a >> b;
    switch (operation) {
    case '+':
        std::cout << (a + b) << "\n";
        break;
    case '-':
        std::cout << (a - b) << "\n";
        break;
    case '*':
        std::cout << (a * b) << "\n";
        break;
    case '/':
        if (std::fabs(b) < 1e-9) {
            std::cout << "деление на ноль\n";
        } else {
            std::cout << (a / b) << "\n";
        }
        break;
    default:
        std::cout << "некорректная операция\n";
        break;
    }

    return 0;
}
