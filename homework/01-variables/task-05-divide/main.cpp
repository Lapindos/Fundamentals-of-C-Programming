#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a;
    int b;
    std::cout << "a b: ";
    std::cin >> a >> b;
    if (b == 0) {
        std::cout << "деление на ноль\n";
        return 0;
    }
    double exact = a;
    exact = exact / b;
    std::cout << "целое " << (a / b) << "\n";
    std::cout << "точное " << exact << "\n";

    return 0;
}
