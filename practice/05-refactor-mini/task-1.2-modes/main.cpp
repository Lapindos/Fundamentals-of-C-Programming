#include <iostream>

enum class Mode { Standard = 1, Fast = 2 };

constexpr int minMinutes = 0;
constexpr int maxMinutes = 60;
constexpr int standardRate = 5;
constexpr int fastRate = 8;

int main() {
    int rawMode{}, minutes{};
    std::cin >> rawMode >> minutes;

    Mode mode = static_cast<Mode>(rawMode);

    if (minutes < minMinutes || minutes > maxMinutes) {
        std::cout << "Invalid\n";
    } else if (mode == Mode::Standard) {
        std::cout << minutes * standardRate << '\n';
    } else if (mode == Mode::Fast) {
        std::cout << minutes * fastRate << '\n';
    } else {
        std::cout << "Invalid\n";
    }
}