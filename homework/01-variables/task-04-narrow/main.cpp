#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int big = 300;
    char narrowed = big;
    int shown = narrowed;
    std::cout << "big " << big << "\n";
    std::cout << "narrowed " << shown << "\n";
    std::cout << "sizeof big " << sizeof(big) << "\n";
    std::cout << "sizeof narrowed " << sizeof(narrowed) << "\n";

    double d = 3.99;
    int i = d;
    std::cout << "d " << d << "\n";
    std::cout << "i " << i << "\n";

    return 0;
}
