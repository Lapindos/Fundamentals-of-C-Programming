#include <iostream>

namespace fridge {
    int next() {
        static int count = 0;
        count = count + 1;
        return count;
    }
}

namespace sofa {
    int next() {
        static int count = 0;
        count = count + 2;
        return count;
    }
}

int main() {
    int n = 0;
    std::cin >> n;
    for (int i = 0; i < n; ++i) {
        int code = 0;
        std::cin >> code;
        if (code == 1) {
            std::cout << "Fridge: " << fridge::next() << '\n';
        } else if (code == 2) {
            std::cout << "Sofa: " << sofa::next() << '\n';
        } else {
            std::cout << "Unknown\n";
        }
    }
    return 0;
}
