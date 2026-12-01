#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int x = -1;
    unsigned int y = 1;
    std::cout << std::boolalpha;
    std::cout << "наивно " << (x < y) << "\n";
    std::cout << "верно " << (static_cast<long long>(x) < static_cast<long long>(y)) << "\n";

    return 0;
}
