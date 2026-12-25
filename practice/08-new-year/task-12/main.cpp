#include <iostream>
#include <string>

int main() {
    std::string line;
    std::getline(std::cin, line);

    if (!line.starts_with("NY|") || !line.ends_with("|END")) {
        std::cout << "INVALID\n";
        return 0;
    }

    int pipes = 0;
    for (char ch : line) {
        if (ch == '|') {
            ++pipes;
        }
    }
    if (pipes != 3) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::size_t first = line.find('|');
    std::size_t last = line.rfind('|');
    if (first == std::string::npos || last == std::string::npos || first == last) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::size_t second = line.find('|', first + 1);
    if (second == std::string::npos || second == last) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::string sender = line.substr(first + 1, second - first - 1);
    std::string message = line.substr(second + 1, last - second - 1);
    if (sender.empty() || message.empty()) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::cout << sender << '\n';
    std::cout << message << '\n';
    return 0;
}
