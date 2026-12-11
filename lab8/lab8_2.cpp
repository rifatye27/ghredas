#include <iostream>
#include <windows.h>

// Рекурсивный факториал
// Базовый случай: 0! = 1, 1! = 1
long long factorial(int n) {
    if (n <= 1) return 1;          // базовый случай
    return n * factorial(n - 1);   // рекурсивный шаг
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите N: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Факториал определён только для n >= 0\n";
        return 1;
    }

    std::cout << n << "! = " << factorial(n) << "\n";
    return 0;
}
