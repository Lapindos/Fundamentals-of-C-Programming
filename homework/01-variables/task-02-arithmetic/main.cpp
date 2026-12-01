#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a;
    int b;
    std::cout << "Два числа: ";
    std::cin >> a >> b;

    std::cout << "a + b = " << (a + b) << "\n";
    std::cout << "a - b = " << (a - b) << "\n";
    std::cout << "a * b = " << (a * b) << "\n";
    if (b == 0) {
        std::cout << "a / b = деление на ноль\n";
        std::cout << "a % b = деление на ноль\n";
    } else {
        std::cout << "a / b = " << (a / b) << "\n";
        std::cout << "a % b = " << (a % b) << "\n";
    }

    int x = a;
    x += b;
    std::cout << "a += b -> " << x << "\n";
    x = a;
    x -= b;
    std::cout << "a -= b -> " << x << "\n";
    x = a;
    x *= b;
    std::cout << "a *= b -> " << x << "\n";
    x = a;
    if (b == 0) {
        std::cout << "a /= b = деление на ноль\n";
        std::cout << "a %= b = деление на ноль\n";
    } else {
        x /= b;
        std::cout << "a /= b -> " << x << "\n";
        x = a;
        x %= b;
        std::cout << "a %= b -> " << x << "\n";
    }

    return 0;
}
