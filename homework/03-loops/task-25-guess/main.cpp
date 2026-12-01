#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::srand(static_cast<unsigned>(std::time(nullptr)));
    int secret = std::rand() % 100 + 1;
    int tries = 0;
    int guess;
    do {
        std::cout << "Число (1..100, -1 выход): ";
        std::cin >> guess;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Некорректно\n";
            continue;
        }
        if (guess == -1) {
            break;
        }
        tries = tries + 1;
        if (guess < secret) {
            std::cout << "больше\n";
        } else if (guess > secret) {
            std::cout << "меньше\n";
        } else {
            std::cout << "угадано за " << tries << "\n";
        }
    } while (guess != secret);

    return 0;
}
