#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int x;
    int y;
    std::cout << "x y: ";
    std::cin >> x >> y;

    std::cout << std::boolalpha;
    std::cout << "x == y " << (x == y) << "\n";
    std::cout << "x != y " << (x != y) << "\n";
    std::cout << "x < y " << (x < y) << "\n";
    std::cout << "x > y " << (x > y) << "\n";
    std::cout << "x <= y " << (x <= y) << "\n";
    std::cout << "x >= y " << (x >= y) << "\n";
    std::cout << "(x > 0) && (y > 0) " << ((x > 0) && (y > 0)) << "\n";
    std::cout << "(x > 0) || (y > 0) " << ((x > 0) || (y > 0)) << "\n";
    std::cout << "!(x == y) " << (!(x == y)) << "\n";

    return 0;
}
