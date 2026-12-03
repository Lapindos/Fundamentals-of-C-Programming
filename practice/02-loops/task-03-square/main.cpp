#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int x = 0;
    std::cout << "Число (1..10): ";
    std::cin >> x;

    while (x < 1 || x > 10) {
        std::cout << "Некорректно. Число (1..10): ";
        if (!(std::cin >> x)) {
            std::cout << "Некорректно\n";
            return 0;
        }
    }

    std::cout << "Квадрат: " << x * x << "\n";

    return 0;
}
