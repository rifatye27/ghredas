#include <iostream>
#include <vector>
#include <tuple>      // std::tuple — кортеж фиксированного набора типов
#include <string>
#include <algorithm> // max_element
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // tuple<имя, возраст, средний балл>
    std::vector<std::tuple<std::string, int, double>> students = {
        {"Иванов", 20, 4.5},
        {"Петров", 19, 4.8},
        {"Сидоров", 22, 3.9},
        {"Козлова", 21, 4.7},
        {"Смирнов", 20, 4.2}
    };

    std::cout << "Список студентов:\n";
    // structured binding (C++17) — удобная распаковка tuple
    for (const auto& [name, age, score] : students) {
        std::cout << name << ", " << age << " лет, балл " << score << "\n";
    }

    // max_element с лямбда-компаратором: сравниваем по возрасту (get<1>)
    auto oldest = *std::max_element(students.begin(), students.end(),
        [](const auto& a, const auto& b) {
            return std::get<1>(a) < std::get<1>(b);  // get<1> — возраст
        });
    std::cout << "\nСамый старший: " << std::get<0>(oldest)
              << " (" << std::get<1>(oldest) << " лет)\n";

    // Аналогично, но сравниваем по баллу (get<2>)
    auto best = *std::max_element(students.begin(), students.end(),
        [](const auto& a, const auto& b) {
            return std::get<2>(a) < std::get<2>(b);  // get<2> — балл
        });
    std::cout << "Лучший балл: " << std::get<0>(best)
              << " (" << std::get<2>(best) << ")\n";

    // Средний возраст
    double sumAge = 0;
    for (const auto& s : students) {
        sumAge += std::get<1>(s);
    }
    std::cout << "Средний возраст: " << sumAge / students.size() << "\n";

    return 0;
}
