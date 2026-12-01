#include <iostream>
#include <windows.h>
#include <string>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    while (true) {
        std::string word;
        std::cout << "Слово: ";
        std::cin >> word;
        if (word == "stop") {
            break;
        }
        std::cout << word.size() << "\n";
    }

    return 0;
}
