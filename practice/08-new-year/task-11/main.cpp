#include <iostream>
#include <limits>
#include <string>

int main() {
    int year;
    std::string name, raw;
    std::cin >> year;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, name);
    std::getline(std::cin, raw);

    int guests = std::stoi(raw);
    std::string pass = "NY-" + std::to_string(year + 1) + "-" + name + ":" + std::to_string(guests + 2);
    std::cout << pass << '\n';
    return 0;
}
