#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::cin >> n;

    std::multimap<int, std::string> schedule;
    for (int i = 0; i < n; ++i) {
        int hour;
        std::string title;
        std::cin >> hour >> title;
        schedule.insert({hour, title});
    }

    int query;
    std::cin >> query;

    auto range = schedule.equal_range(query);
    if (range.first == range.second) {
        std::cout << "FREE\n";
        return 0;
    }

    for (auto it = range.first; it != range.second; ++it) {
        std::cout << it->second << '\n';
    }
    return 0;
}
