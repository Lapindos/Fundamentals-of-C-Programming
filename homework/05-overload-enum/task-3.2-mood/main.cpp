#include <iostream>

enum class Command : int { Snack = 1, Meeting = 2, Nap = 3 };
enum class Mood { Calm, Happy, Grumpy };

bool isKnown(int code) {
    return code == static_cast<int>(Command::Snack)
        || code == static_cast<int>(Command::Meeting)
        || code == static_cast<int>(Command::Nap);
}

Mood apply(Command command, Mood mood) {
    switch (command) {
    case Command::Snack:
        return Mood::Happy;
    case Command::Meeting:
        return Mood::Grumpy;
    case Command::Nap:
        return Mood::Calm;
    default:
        return mood;
    }
}

void printMood(Mood mood) {
    switch (mood) {
    case Mood::Calm:
        std::cout << "Calm\n";
        break;
    case Mood::Happy:
        std::cout << "Happy\n";
        break;
    case Mood::Grumpy:
        std::cout << "Grumpy\n";
        break;
    }
}

int main() {
    int n = 0;
    std::cin >> n;
    Mood mood = Mood::Calm;
    for (int i = 0; i < n; ++i) {
        int code = 0;
        std::cin >> code;
        if (!isKnown(code)) {
            std::cout << "Unknown\n";
            continue;
        }
        mood = apply(static_cast<Command>(code), mood);
        printMood(mood);
    }
    std::cout << "Final: ";
    printMood(mood);
    return 0;
}
