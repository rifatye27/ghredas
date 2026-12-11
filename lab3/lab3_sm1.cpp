// Программа вычисляет ИМТ, проверяет корректность ввода и выводит категорию по шкале ВОЗ.

#include <iostream>
#include <iomanip> 
#include <windows.h>

int main() {
    // Установка кодировки UTF-8 для корректного отображения кириллицы в консоли Windows
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double weight, height_cm;

    std::cout << "Введите вес (кг): ";
    if (!(std::cin >> weight) || weight <= 0) {
        std::cout << "Ошибка: вес должен быть положительным числом.\n";
        return 1;
    }

    std::cout << "Введите рост (см): ";
    if (!(std::cin >> height_cm) || height_cm <= 0) {
        std::cout << "Ошибка: рост должен быть положительным числом (в сантиметрах).\n";
        return 1;
    }

    double height = height_cm / 100.0;  // Перевод см в метры
    double bmi = weight / (height * height);

    // Настройка вывода: фиксированный формат, 1 знак после запятой
    std::cout << std::fixed << std::setprecision(1);
    std::cout << "Ваш ИМТ: " << bmi << "\n";

    // Интерпретация ИМТ по классификации ВОЗ
    if (bmi < 18.5) {
        std::cout << "Интерпретация: недостаточная масса тела.\n";
    } else if (bmi >= 18.5 && bmi < 25.0) {
        std::cout << "Интерпретация: нормальная масса тела.\n";
    } else if (bmi >= 25.0 && bmi < 30.0) {
        std::cout << "Интерпретация: избыточная масса тела (предожирение).\n";
    } else {
        std::cout << "Интерпретация: ожирение.\n";
    }

    return 0;
}
