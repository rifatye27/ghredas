#include <iostream>
#include <cmath>
#include <windows.h>

long long powerRec(long long base, int exp) {
    if (exp == 0) return 1;
    return base * powerRec(base, exp - 1);
}

long long powerIter(long long base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; ++i)
        result *= base;
    return result;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int base = 2, exp = 20;
    std::cout << "Рекурсия:  " << powerRec(base, exp) << "\n";
    std::cout << "Итерация:  " << powerIter(base, exp) << "\n";
    std::cout << "std::pow:  " << static_cast<long long>(std::pow(base, exp)) << "\n";
    return 0;
}