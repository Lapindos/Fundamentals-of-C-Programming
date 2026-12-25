#include <iostream>

/*
1. Выделено n - 1 элементов вместо n.
2. Цикл чтения шёл до i <= n и выходил за границу массива.
3. Для массива нужен delete[], а не delete.
4. a == nullptr только сравнивает указатель, его нужно обнулить: a = nullptr.
*/

int main() {
    int n;
    std::cin >> n;
    int* a = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    int lo = a[0], hi = a[0];
    for (int i = 1; i < n; ++i) {
        if (a[i] < lo) {
            lo = a[i];
        }
        if (a[i] > hi) {
            hi = a[i];
        }
    }

    std::cout << lo << ' ' << hi << '\n';
    delete[] a;
    a = nullptr;
    return 0;
}
