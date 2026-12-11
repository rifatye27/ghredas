#include <iostream>
#include <cmath>     // sqrt
#include <windows.h>

// Проверка простоты: перебор делителей до sqrt(n)
bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    // достаточно проверять до квадратного корня
    for (int i = 3; i <= static_cast<int>(std::sqrt(n)); i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите число: ";
    std::cin >> n;

    if (isPrime(n)) {
        std::cout << n << " — простое число\n";
    } else {
        std::cout << n << " — составное число\n";
    }
    return 0;
}
