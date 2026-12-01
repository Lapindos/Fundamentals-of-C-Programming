#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a;
    int b;
    int c;
    std::cout << "a b c: ";
    std::cin >> a >> b >> c;

    int by_if = a;
    if (b > by_if) {
        by_if = b;
    }
    if (c > by_if) {
        by_if = c;
    }

    int by_ternary = a > b ? (a > c ? a : c) : (b > c ? b : c);
    std::cout << "if " << by_if << "\n";
    std::cout << "тернарный " << by_ternary << "\n";

    return 0;
}
