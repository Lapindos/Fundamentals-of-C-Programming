#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int day;
    std::cout << "День: ";
    std::cin >> day;
    switch (day) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        std::cout << "рабочий\n";
        break;
    case 6:
    case 7:
        std::cout << "выходной\n";
        break;
    default:
        std::cout << "некорректно\n";
        break;
    }

    return 0;
}
