#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int x = -1;
    unsigned int y = 1;
    long long left = x;
    long long right = y;
    std::cout << std::boolalpha;
    std::cout << "наивно " << (x < y) << "\n";
    std::cout << "верно " << (left < right) << "\n";

    return 0;
}
