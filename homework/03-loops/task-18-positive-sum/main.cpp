#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int sum = 0;
    while (true) {
        int x;
        std::cout << "Число: ";
        std::cin >> x;
        if (x == 0) {
            break;
        }
        if (x < 0) {
            continue;
        }
        sum = sum + x;
    }
    std::cout << "Сумма: " << sum << "\n";

    return 0;
}
