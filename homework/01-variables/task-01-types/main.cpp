#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int age = 20;
    short year = 2026;
    long long population = 8000000000LL;
    unsigned int distance = 1500;
    float price = 9.99f;
    double pi = 3.1415926535;
    char letter = 'A';
    bool ready = true;

    std::cout << std::boolalpha;
    std::cout << "int " << age << " " << sizeof(int) << "\n";
    std::cout << "short " << year << " " << sizeof(short) << "\n";
    std::cout << "long long " << population << " " << sizeof(long long) << "\n";
    std::cout << "unsigned int " << distance << " " << sizeof(unsigned int) << "\n";
    std::cout << "float " << price << " " << sizeof(float) << "\n";
    std::cout << "double " << pi << " " << sizeof(double) << "\n";
    std::cout << "char " << letter << " " << sizeof(char) << "\n";
    std::cout << "bool " << ready << " " << sizeof(bool) << "\n";

    return 0;
}
