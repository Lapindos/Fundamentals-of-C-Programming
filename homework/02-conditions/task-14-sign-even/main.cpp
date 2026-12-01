#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int x;
    std::cout << "Число: ";
    std::cin >> x;
    if (x == 0) {
        std::cout << "ноль\n";
    } else {
        std::cout << (x > 0
            ? (x % 2 == 0 ? "положительное чётное" : "положительное нечётное")
            : (x % 2 == 0 ? "отрицательное чётное" : "отрицательное нечётное"))
            << "\n";
    }

    return 0;
}
