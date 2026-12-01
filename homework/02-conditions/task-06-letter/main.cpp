#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char symbol;
    std::cout << "Символ: ";
    std::cin >> symbol;
    switch (symbol) {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        std::cout << "гласная\n";
        break;
    default:
        if ((symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z')) {
            std::cout << "согласная\n";
        } else {
            std::cout << "не буква\n";
        }
        break;
    }

    return 0;
}
