#include <iostream>
#include "utils.h"
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    while (true) {
        std::cout << "\n=== Меню ===\n";
        std::cout << "1. Проверка простоты\n";
        std::cout << "2. Факториал\n";
        std::cout << "3. Сумма цифр\n";
        std::cout << "0. Выход\n";
        std::cout << "Выбор: ";

        int choice;
        std::cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            int n;
            std::cout << "Число: ";
            std::cin >> n;
            std::cout << (isPrime(n) ? "Простое\n" : "Составное\n");
        } else if (choice == 2) {
            int n;
            std::cout << "N: ";
            std::cin >> n;
            std::cout << n << "! = " << factorial(n) << "\n";
        } else if (choice == 3) {
            int n;
            std::cout << "Число: ";
            std::cin >> n;
            std::cout << "Сумма цифр: " << digitSum(n) << "\n";
        } else {
            std::cout << "Неверный пункт\n";
        }
    }
    return 0;
}