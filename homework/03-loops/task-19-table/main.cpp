#include <iostream>
#include <windows.h>
#include <iomanip>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            std::cout << std::setw(4) << i * j;
        }
        std::cout << "\n";
    }

    return 0;
}
