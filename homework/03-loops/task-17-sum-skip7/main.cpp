#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int sum = 0;
    for (int i = 1; i <= 100; i++) {
        if (i % 7 == 0) {
            continue;
        }
        sum = sum + i;
    }
    std::cout << sum << "\n";

    return 0;
}
