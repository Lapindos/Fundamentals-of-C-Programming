#include <iostream>
#include <string>

int main() {
    std::string text, old, fresh;
    std::getline(std::cin, text);
    std::getline(std::cin, old);
    std::getline(std::cin, fresh);

    std::size_t pos = 0;
    while (true) {
        pos = text.find(old, pos);
        if (pos == std::string::npos) {
            break;
        }
        text.replace(pos, old.size(), fresh);
        pos += fresh.size();
    }

    if (!text.empty() && text.front() == '!') {
        text.erase(0, 1);
    }

    text.insert(0, "[2027]");
    text.append("[END]");
    std::cout << text << '\n';
    return 0;
}
