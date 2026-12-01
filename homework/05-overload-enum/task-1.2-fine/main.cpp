#include <iostream>

int fine(int n, int rate) {
    return n * rate;
}

int fine(int n) {
    return fine(n, 4);
}

int main() {
    int mode = 0;
    int n = 0;
    std::cin >> mode >> n;
    if (mode == 1) {
        std::cout << fine(n) << '\n';
    } else {
        int rate = 0;
        std::cin >> rate;
        std::cout << fine(n, rate) << '\n';
    }
    return 0;
}
