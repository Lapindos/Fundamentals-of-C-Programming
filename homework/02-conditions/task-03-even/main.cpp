#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int number;
    std::cout << "Число: ";
    std::cin >> number;
    if (number % 2 == 0) {
        std::cout << "чётное\n";
    } else {
        std::cout << "нечётное\n";
    }

    return 0;
}
