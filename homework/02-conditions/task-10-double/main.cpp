#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    double a;
    double b;
    std::cout << "a b: ";
    std::cin >> a >> b;
    if (a == b) {
        std::cout << "равны\n";
    } else if (a > b) {
        std::cout << "первое больше\n";
    } else {
        std::cout << "второе больше\n";
    }

    return 0;
}
