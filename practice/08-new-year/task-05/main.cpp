#include <iostream>

using Filter = int(*)(int);

int boost(int x) {
    return x + 5;
}

int half(int x) {
    return x / 2;
}

int cap(int x) {
    if (x > 30) {
        return 30;
    }
    return x;
}

Filter choose(int mode) {
    Filter modes[3] = {boost, half, cap};
    return modes[mode - 1];
}

int countStrong(int n, Filter f) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        if (f(x) >= 20) {
            ++count;
        }
    }
    return count;
}

int main() {
    int m, n;
    std::cin >> m >> n;
    Filter f = choose(m);
    std::cout << countStrong(n, f) << '\n';
    return 0;
}
