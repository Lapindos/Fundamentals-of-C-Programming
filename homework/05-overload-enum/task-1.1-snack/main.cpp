#include <iostream>

int snack(int n) {
    return n * 5;
}

double snack(double kg) {
    return kg * 20;
}

int snack(int n, int bonus) {
    return snack(n) + bonus;
}

int main() {
    int mode = 0;
    std::cin >> mode;
    if (mode == 1) {
        int n = 0;
        std::cin >> n;
        std::cout << snack(n) << '\n';
    } else if (mode == 2) {
        double kg = 0;
        std::cin >> kg;
        std::cout << snack(kg) << '\n';
    } else {
        int n = 0;
        int bonus = 0;
        std::cin >> n >> bonus;
        std::cout << snack(n, bonus) << '\n';
    }
    return 0;
}
