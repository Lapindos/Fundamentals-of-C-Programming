#include <iostream>

bool isValidHours(int hours) {
    return hours >= 1 && hours <= 24;
}

int calculateFee(int hours) {
    if (hours <= 2) {
        return hours * 100;
    }
    return 200 + (hours - 2) * 70;
}

int main() {
    int hours{};
    std::cin >> hours;

    if (!isValidHours(hours)) {
        std::cout << "Invalid\n";
    } else {
        std::cout << calculateFee(hours) << '\n';
    }
}