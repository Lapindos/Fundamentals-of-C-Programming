#include <iostream>
#include <windows.h>
#include <iomanip>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int n;
    std::cout << "N: ";
    std::cin >> n;
    if (n <= 0 || n > 100) {
        std::cout << "Ошибка\n";
        return 0;
    }

    int positive = 0;
    int negative = 0;
    int zeros = 0;
    int even = 0;
    int odd = 0;
    int sum = 0;
    int minimum = 0;
    int maximum = 0;
    bool sorted = true;
    bool repeat = false;
    int previous = 0;

    for (int i = 0; i < n; i++) {
        int x;
        std::cout << "Число: ";
        std::cin >> x;
        if (x > 0) {
            positive = positive + 1;
        } else if (x < 0) {
            negative = negative + 1;
        } else {
            zeros = zeros + 1;
        }
        if (x % 2 == 0) {
            even = even + 1;
        } else {
            odd = odd + 1;
        }
        sum = sum + x;
        if (i == 0) {
            minimum = x;
            maximum = x;
        } else {
            if (x < minimum) {
                minimum = x;
            }
            if (x > maximum) {
                maximum = x;
            }
            if (x <= previous) {
                sorted = false;
            }
            if (x == previous) {
                repeat = true;
            }
        }
        previous = x;
    }

    double average = sum;
    average = average / n;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "===== ОТЧЁТ =====\n";
    std::cout << "Введено чисел: " << n << "\n";
    std::cout << "Положительных: " << positive << "\n";
    std::cout << "Отрицательных: " << negative << "\n";
    std::cout << "Нулей: " << zeros << "\n";
    std::cout << "Чётных: " << even << "\n";
    std::cout << "Нечётных: " << odd << "\n";
    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Минимум: " << minimum << "\n";
    std::cout << "Максимум: " << maximum << "\n";
    std::cout << "Среднее: " << average << "\n";
    std::cout << "Сумма чётная: " << (sum % 2 == 0 ? "да" : "нет") << "\n";
    std::cout << "По возрастанию: " << (sorted ? "да" : "нет") << "\n";
    std::cout << "Есть повтор подряд: " << (repeat ? "да" : "нет") << "\n";
    std::cout << "=================\n";

    return 0;
}
