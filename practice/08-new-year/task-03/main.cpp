#include <iostream>

void correct(int& value, int delta) {
    value += delta;
}

int countCold(const int* p, int n) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (p[i] < 0) {
            ++count;
        }
    }
    return count;
}

int main() {
    int a[6], j, d;
    for (int& x : a) {
        std::cin >> x;
    }
    std::cin >> j >> d;

    correct(a[j], d);

    for (int i = 0; i < 6; ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << a[i];
    }
    std::cout << '\n';
    std::cout << countCold(a, 6) << '\n';
    return 0;
}
