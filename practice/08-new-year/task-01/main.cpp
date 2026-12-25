#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int light = 0;
    int medium = 0;
    int heavy = 0;
    int heavyMass = 0;

    for (int i = 0; i < n; ++i) {
        int mass;
        std::cin >> mass;
        if (mass <= 200) {
            ++light;
        } else if (mass <= 500) {
            ++medium;
        } else {
            ++heavy;
            heavyMass += mass;
        }
    }

    std::cout << light << ' ' << medium << ' ' << heavy << '\n';
    std::cout << heavyMass << '\n';
    return 0;
}
