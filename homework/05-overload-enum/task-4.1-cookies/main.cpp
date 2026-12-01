#include <iostream>

using CookieCount = int;
using Money = int;

namespace settings {
    constexpr CookieCount minCookies = 1;
    constexpr CookieCount maxCookies = 40;
    constexpr Money unitPrice = 7;
    constexpr Money serviceFee = 5;
}

bool isValid(CookieCount count) {
    return count >= settings::minCookies && count <= settings::maxCookies;
}

Money total(CookieCount count) {
    if (!isValid(count)) {
        return -1;
    }
    return count * settings::unitPrice + settings::serviceFee;
}

int main() {
    int entered = 0;
    if (!(std::cin >> entered)) {
        std::cout << "Input error\n";
        return 0;
    }
    const CookieCount count = entered;
    if (!isValid(count)) {
        std::cout << "Invalid order\n";
        return 0;
    }
    std::cout << "Total: " << total(count) << '\n';
    return 0;
}
