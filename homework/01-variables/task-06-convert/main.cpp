#include <iostream>
#include <windows.h>
#include <string>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    std::string text;
    std::cout << "Число строкой: ";
    std::cin >> text;

    int value = std::stoi(text);
    value = value * 3;
    std::string as_text = std::to_string(value);
    std::cout << value << "\n";
    std::cout << as_text << "\n";

    double pi = std::stod("3.14");
    std::cout << pi << "\n";

    return 0;
}
