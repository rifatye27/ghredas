#include <iostream>
#include <windows.h>

// Функция вычисления квадрата числа
auto square(int x) -> int {
return x * x;
}

// Функция вычисления факториала (рекурсия)
    unsigned long long factorial(int n) {
    if (n < 0) return 0; // факториал для отрицательных не определён
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}
    //Точка входа
int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
// Униформ-инициализация
    auto number(15);
// Вызов функции
    auto result = square(number);

    std::cout << "Число: " << number << std::endl;
    std::cout << "Квадрат: " << result << std::endl;

// Вызов функции факториала
int num(5);
    auto fact = factorial(num);
    std::cout << "Факториал " << num << "! = " << fact << std::endl;
    
return 0;
}
