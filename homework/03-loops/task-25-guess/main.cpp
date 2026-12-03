#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::srand((unsigned)std::time(0));
    int secret = std::rand() % 100 + 1;
    int tries = 0;
    int guess;
    do {
        std::cout << "Число (1..100, -1 выход): ";
        if (!(std::cin >> guess)) {
            std::cout << "Некорректно\n";
            return 0;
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
