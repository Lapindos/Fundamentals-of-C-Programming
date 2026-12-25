#include <iostream>
#include <vector>

/*
После erase(it) прежний итератор it становится недействительным.
Если элемент удалён, новый итератор нужно взять из результата erase().
Если элемент оставлен, итератор сдвигают на один шаг.
Безусловный ++it после erase пропускает элементы или обращается к уже уничтоженному итератору.
*/

int main() {
    int n;
    std::cin >> n;
    std::vector<int> v(n);
    for (int& x : v) {
        std::cin >> x;
    }

    for (auto it = v.begin(); it != v.end(); ) {
        if (*it < 0) {
            it = v.erase(it);
        } else {
            ++it;
        }
    }

    if (v.empty()) {
        std::cout << "EMPTY";
    }
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (it != v.begin()) {
            std::cout << ' ';
        }
        std::cout << *it;
    }
    std::cout << '\n';
    return 0;
}
