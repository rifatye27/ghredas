#include <iostream>
#include <string>
#include <limits>
#include "ShoppingList.h"
#ifdef _WIN32
#include <windows.h>
#endif

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void showSplash() {
    std::cout << "========================================\n";
    std::cout << "       СПИСОК ПОКУПОК v1.0\n";
    std::cout << "  Консольное приложение на C++\n";
    std::cout << "  Курсовая работа, КНИТУ 2026\n";
    std::cout << "========================================\n\n";
}

void showMenu() {
    std::cout << "\n---------- МЕНЮ ----------\n";
    std::cout << "1. Показать весь список\n";
    std::cout << "2. Показать некупленное\n";
    std::cout << "3. Добавить товар\n";
    std::cout << "4. Удалить товар\n";
    std::cout << "5. Отметить как купленный\n";
    std::cout << "6. Отметить как некупленный\n";
    std::cout << "7. Итоговая сумма\n";
    std::cout << "8. Сохранить в файл\n";
    std::cout << "9. Загрузить из файла\n";
    std::cout << "0. Выход\n";
    std::cout << "Выбор: ";
}

int main() {
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#endif

    showSplash();
    ShoppingList list;

    if (list.loadFromFile("shopping.csv")) {
        std::cout << "Загружен список из shopping.csv (" << list.getSize() << " поз.)\n";
    }

    while (true) {
        showMenu();
        int choice;
        if (!(std::cin >> choice)) {
            clearInput();
            std::cout << "Ошибка ввода. Введите число.\n";
            continue;
        }

        if (choice == 0) {
            std::cout << "Сохранить перед выходом? (1 - да, 0 - нет): ";
            int s;
            if (std::cin >> s && s == 1) {
                if (list.saveToFile("shopping.csv"))
                    std::cout << "Сохранено в shopping.csv\n";
                else
                    std::cout << "Ошибка сохранения.\n";
            }
            std::cout << "До свидания!\n";
            break;
        }

        if (choice == 1) {
            list.printAll();
        } else if (choice == 2) {
            list.printUnbought();
        } else if (choice == 3) {
            clearInput();
            std::string name;
            int qty;
            double price;
            std::cout << "Название: ";
            std::getline(std::cin, name);
            std::cout << "Количество: ";
            if (!(std::cin >> qty) || qty <= 0) {
                clearInput();
                std::cout << "Некорректное количество.\n";
                continue;
            }
            std::cout << "Цена: ";
            if (!(std::cin >> price) || price < 0) {
                clearInput();
                std::cout << "Некорректная цена.\n";
                continue;
            }
            list.addItem(name, qty, price);
            std::cout << "Товар добавлен.\n";
        } else if (choice == 4) {
            list.printAll();
            std::cout << "Номер для удаления: ";
            int idx;
            if (!(std::cin >> idx)) { clearInput(); continue; }
            if (list.removeItem(idx))
                std::cout << "Удалено.\n";
            else
                std::cout << "Неверный номер.\n";
        } else if (choice == 5 || choice == 6) {
            list.printAll();
            std::cout << "Номер: ";
            int idx;
            if (!(std::cin >> idx)) { clearInput(); continue; }
            bool val = (choice == 5);
            if (list.markBought(idx, val))
                std::cout << (val ? "Отмечено как купленное.\n" : "Отмечено как некупленное.\n");
            else
                std::cout << "Неверный номер.\n";
        } else if (choice == 7) {
            std::cout << std::fixed;
            std::cout << "Сумма всего списка: " << list.totalCost() << "\n";
            std::cout << "Сумма некупленного: " << list.totalUnboughtCost() << "\n";
        } else if (choice == 8) {
            if (list.saveToFile("shopping.csv"))
                std::cout << "Сохранено в shopping.csv\n";
            else
                std::cout << "Ошибка записи файла.\n";
        } else if (choice == 9) {
            if (list.loadFromFile("shopping.csv"))
                std::cout << "Загружено (" << list.getSize() << " поз.)\n";
            else
                std::cout << "Не удалось загрузить (файл отсутствует?).\n";
        } else {
            std::cout << "Неверный пункт меню.\n";
        }
    }
    return 0;
}