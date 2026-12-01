#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a;
    int b;
    std::cout << "a b: ";
    std::cin >> a >> b;
    if (b != 0 && a % b == 0) {
        std::cout << "делится\n";
    } else {
        std::cout << "не делится\n";
    }

    return 0;
}
