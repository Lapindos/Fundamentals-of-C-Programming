#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    for (int i = 1; i <= 6; i++) {
        for (int space = 1; space <= 6 - i; space++) {
            std::cout << " ";
        }
        for (int star = 1; star <= i * 2 - 1; star++) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    return 0;
}
