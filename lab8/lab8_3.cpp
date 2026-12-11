#include <iostream>
#include "math_utils.h"
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    using namespace math_utils;
    std::cout << "5 + 3 = " << add(5, 3) << "\n";
    std::cout << "5 - 3 = " << subtract(5, 3) << "\n";
    std::cout << "5 * 3 = " << multiply(5, 3) << "\n";
    std::cout << "10 / 4 = " << divide(10, 4) << "\n";
    std::cout << "2 ^ 10 = " << power(2, 10) << "\n";
    return 0;
}
