#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int sum = 0;
    int count = 0;
    int x;
    do {
        std::cout << "Число: ";
        std::cin >> x;
        sum = sum + x;
        count = count + 1;
    } while (sum <= 100);
    std::cout << "Чисел: " << count << "\n";

    return 0;
}
