#include <iostream>

bool isValidWeight(int weight) {
    return weight >= 1 && weight <= 20;
}

int standardFee(int weight) {
    if (!isValidWeight(weight)) return -1;
    return 200 + weight * 30;
}

int expressFee(int weight) {
    if (!isValidWeight(weight)) return -1;
    return 400 + weight * 50;
}

int main() {
    int weight{};
    std::cin >> weight;
    std::cout << standardFee(weight) << ' '
              << expressFee(weight) << '\n';
}