#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a;
    int b;
    std::cout << "a b: ";
    std::cin >> a >> b;
    int by_ternary = a > b ? a : b;
    int by_if;
    if (a > b) {
        by_if = a;
    } else {
        by_if = b;
    }
    std::cout << "тернарный " << by_ternary << "\n";
    std::cout << "if " << by_if << "\n";

    return 0;
}
