#include <iostream>

bool isValidLevel(int level) {
    return level >= 1 && level <= 10;
}

int reward(int level) {
    if (isValidLevel(level)) {
        return level * 50;
    }
    return -1;
}

int main() {
    int level;
    std::cin >> level;
    std::cout << reward(level) << std::endl;
    return 0;
}
