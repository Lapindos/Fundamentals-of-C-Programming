#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int age;
    int student;
    std::cout << "Возраст и билет (1/0): ";
    std::cin >> age >> student;
    if (age >= 65 || (student == 1 && age < 25)) {
        std::cout << "скидка есть\n";
    } else {
        std::cout << "скидки нет\n";
    }

    return 0;
}
