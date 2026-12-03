#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int year = 0;
    std::cout << "Год рождения (1900..2025): ";
    std::cin >> year;
    while (year < 1900 || year > 2025) {
        std::cout << "Некорректно!\n";
        std::cout << "Год рождения (1900..2025): ";
        if (!(std::cin >> year)) {
            return 0;
        }
    }

    int age = 2026 - year;
    std::cout << "Возраст: " << age << "\n";

    return 0;
}
