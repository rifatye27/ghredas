#include <iostream>
#include <iomanip>   // setw, setprecision, fixed, left
#include <vector>
#include <string>
#include <tuple>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // tuple: имя, возраст, балл
    std::vector<std::tuple<std::string, int, double>> data = {
        {"Иван", 25, 4.50},
        {"Мария", 22, 4.85},
        {"Пётр", 30, 4.20},
        {"Анна", 20, 4.95}
    };

    // left — выравнивание по левому краю, setw — ширина поля
    std::cout << std::left
              << std::setw(12) << "Имя"
              << std::setw(12) << "Возраст"
              << std::setw(10) << "Балл" << "\n";
    std::cout << std::string(34, '-') << "\n";

    double sum = 0;
    // structured binding (C++17) — распаковка tuple
    for (const auto& [name, age, score] : data) {
        std::cout << std::left
                  << std::setw(12) << name
                  << std::setw(12) << age
                  // fixed + setprecision(2) — два знака после запятой
                  << std::fixed << std::setprecision(2) << score << "\n";
        sum += score;
    }

    std::cout << std::string(34, '-') << "\n";
    std::cout << std::left << std::setw(24) << "Средний балл"
              << std::fixed << std::setprecision(2) << sum / data.size() << "\n";
    return 0;
}
