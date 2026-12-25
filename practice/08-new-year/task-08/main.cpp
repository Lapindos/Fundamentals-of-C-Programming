#include <iostream>
#include <list>
#include <string>

int main() {
    int n;
    std::cin >> n;

    std::list<std::string> queue;
    for (int i = 0; i < n; ++i) {
        std::string name;
        std::cin >> name;
        queue.push_back(name);
    }

    std::string vip;
    std::string leaving;
    std::cin >> vip >> leaving;

    if (queue.size() == 1) {
        queue.push_back(vip);
    } else {
        auto it = queue.begin();
        ++it;
        queue.insert(it, vip);
    }

    for (auto it = queue.begin(); it != queue.end(); ) {
        if (*it == leaving) {
            it = queue.erase(it);
        } else {
            ++it;
        }
    }

    if (queue.size() > 1) {
        std::string last = queue.back();
        queue.pop_back();
        queue.push_front(last);
    }

    for (const std::string& name : queue) {
        std::cout << name << '\n';
    }
    return 0;
}
