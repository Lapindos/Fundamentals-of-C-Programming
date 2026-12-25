#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::cin >> n;
    std::map<std::string, int> stock;

    for (int i = 0; i < n; ++i) {
        std::string name;
        int amount;
        std::cin >> name >> amount;
        stock[name] += amount;
    }

    std::string query;
    std::cin >> query;

    for (const auto& item : stock) {
        std::cout << item.first << ' ' << item.second << '\n';
    }

    auto it = stock.find(query);
    if (it == stock.end()) {
        std::cout << "QUERY NOT FOUND\n";
    } else {
        std::cout << "QUERY " << it->second << '\n';
    }
    return 0;
}
