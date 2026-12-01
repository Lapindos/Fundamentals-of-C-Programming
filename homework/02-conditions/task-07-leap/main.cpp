#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int year;
    std::cout << "Год: ";
    std::cin >> year;
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
        std::cout << "високосный\n";
    } else {
        std::cout << "не високосный\n";
    }

    return 0;
}
