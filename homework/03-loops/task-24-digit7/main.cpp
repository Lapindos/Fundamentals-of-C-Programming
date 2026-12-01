#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int count = 0;
    for (int i = 1; i <= 1000; i++) {
        int x = i;
        while (x > 0) {
            if (x % 10 == 7) {
                count = count + 1;
                break;
            }
            x = x / 10;
        }
    }
    std::cout << count << "\n";

    return 0;
}
