#include <iostream>

namespace counter {
    int next() {
        static int count = 0;
        count = count + 1;
        return count;
    }
}

int main() {
    int n;
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            std::cout << " ";
        }
        std::cout << counter::next();
    }
    std::cout << std::endl;
    return 0;
}
