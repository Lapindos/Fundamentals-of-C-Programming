#include <iostream>
#include <cmath>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int choice;
    do {
        std::cout << "\n1 — квадрат числа\n2 — корень числа\n0 — выход\nВыбор: ";
        if (!(std::cin >> choice)) {
            std::cout << "Некорректно\n";
            return 0;
        }

        if (choice == 1) {
            double x = 0;
            std::cout << "Число: ";
            if (!(std::cin >> x)) {
                std::cout << "Некорректно\n";
                break;
            }
            std::cout << "Квадрат: " << x * x << "\n";
        } else if (choice == 2) {
            double x = 0;
            std::cout << "Число: ";
            if (!(std::cin >> x)) {
                std::cout << "Некорректно\n";
                break;
            } else if (x < 0) {
                std::cout << "Корень из отрицательного числа не существует\n";
            } else {
                std::cout << "Корень: " << std::sqrt(x) << "\n";
            }
        } else if (choice == 0) {
            std::cout << "Выходим...\n";
        } else {
            std::cout << "Неверно\n";
        }

    } while (choice != 0);

    return 0;
}
