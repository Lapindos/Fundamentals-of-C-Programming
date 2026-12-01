#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int number;
    std::cout << "Число: ";
    std::cin >> number;
    if (number > 0) {
        std::cout << "положительное\n";
    } else if (number < 0) {
        std::cout << "отрицательное\n";
    } else {
        std::cout << "ноль\n";
    }

    return 0;
}
