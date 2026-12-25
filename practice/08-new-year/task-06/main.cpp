#include <iostream>
#include <vector>

int main() {
    std::vector<int> prices;
    int price;
    while (std::cin >> price && price != -1) {
        prices.push_back(price);
    }

    if (prices.empty()) {
        std::cout << "0 0\n";
        std::cout << "NONE\n";
        return 0;
    }

    int sum = 0;
    for (int value : prices) {
        sum += value;
    }
    int count = static_cast<int>(prices.size());
    int average = sum / count;

    std::cout << sum << ' ' << count << '\n';

    bool found = false;
    for (int value : prices) {
        if (value > average) {
            if (found) {
                std::cout << ' ';
            }
            std::cout << value;
            found = true;
        }
    }
    if (!found) {
        std::cout << "NONE";
    }
    std::cout << '\n';
    return 0;
}
