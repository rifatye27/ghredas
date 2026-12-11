// Задача: табуляция функции y = sin(x) от 0 до π с шагом π/10
#include <iostream>
#include <cmath>     // для std::sin и M_PI
#include <iomanip>   // для setw, setprecision
#include <windows.h> // для настройки кодировки консоли Windows

int main() {
    // Установка кодировки UTF-8
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::cout << std::setw(8) << "x"
              << std::setw(10) << "sin(x)" << "\n";
    std::cout << std::string(20, '-') << "\n";
    std::cout << std::fixed << std::setprecision(4);

    for (int i = 0; i <= 10; ++i) {
        double x = i * M_PI / 10.0;
        double y = std::sin(x);
        std::cout << std::setw(8) << x
                  << std::setw(10) << y << "\n";
    }
    return 0;
}
