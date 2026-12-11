#include "ShoppingList.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <sstream>

ShoppingList::ShoppingList() : items(nullptr), size(0), capacity(0) {}

ShoppingList::~ShoppingList() {
    delete[] items;
    items = nullptr;
}

void ShoppingList::resize(int newCapacity) {
    Item* newArr = new Item[newCapacity];
    for (int i = 0; i < size; ++i) {
        newArr[i] = items[i];
    }
    delete[] items;
    items = newArr;
    capacity = newCapacity;
}

void ShoppingList::addItem(const std::string& name, int quantity, double price) {
    if (size >= capacity) {
        int newCap = (capacity == 0) ? 4 : capacity * 2;
        resize(newCap);
    }
    items[size] = Item(name, quantity, price, false);
    ++size;
}

bool ShoppingList::removeItem(int index) {
    if (index < 1 || index > size) return false;
    int i = index - 1;
    for (int j = i; j < size - 1; ++j) {
        items[j] = items[j + 1];
    }
    --size;
    return true;
}

bool ShoppingList::markBought(int index, bool value) {
    if (index < 1 || index > size) return false;
    items[index - 1].bought = value;
    return true;
}

void ShoppingList::printAll() const {
    if (size == 0) {
        std::cout << "Список пуст.\n";
        return;
    }
    std::cout << std::left
              << std::setw(4) << "N"
              << std::setw(20) << "Товар"
              << std::setw(8) << "Кол-во"
              << std::setw(10) << "Цена"
              << std::setw(10) << "Сумма"
              << "Статус\n";
    std::cout << std::string(60, '-') << "\n";
    for (int i = 0; i < size; ++i) {
        double sum = items[i].quantity * items[i].price;
        std::cout << std::left
                  << std::setw(4) << (i + 1)
                  << std::setw(20) << items[i].name
                  << std::setw(8) << items[i].quantity
                  << std::setw(10) << std::fixed << std::setprecision(2) << items[i].price
                  << std::setw(10) << sum
                  << (items[i].bought ? "куплен" : "не куплен")
                  << "\n";
    }
}

void ShoppingList::printUnbought() const {
    bool any = false;
    for (int i = 0; i < size; ++i) {
        if (!items[i].bought) {
            if (!any) {
                std::cout << "Ещё не куплено:\n";
                any = true;
            }
            std::cout << "  " << (i + 1) << ". " << items[i].name
                      << " x" << items[i].quantity
                      << " = " << std::fixed << std::setprecision(2)
                      << (items[i].quantity * items[i].price) << "\n";
        }
    }
    if (!any) std::cout << "Всё куплено!\n";
}

double ShoppingList::totalCost() const {
    double total = 0;
    for (int i = 0; i < size; ++i)
        total += items[i].quantity * items[i].price;
    return total;
}

double ShoppingList::totalUnboughtCost() const {
    double total = 0;
    for (int i = 0; i < size; ++i)
        if (!items[i].bought)
            total += items[i].quantity * items[i].price;
    return total;
}

int ShoppingList::getSize() const {
    return size;
}

bool ShoppingList::saveToFile(const std::string& filename) const {
    std::ofstream out(filename);
    if (!out) return false;
    for (int i = 0; i < size; ++i) {
        out << items[i].name << ";"
            << items[i].quantity << ";"
            << items[i].price << ";"
            << (items[i].bought ? 1 : 0) << "\n";
    }
    return true;
}

bool ShoppingList::loadFromFile(const std::string& filename) {
    std::ifstream in(filename);
    if (!in) return false;

    delete[] items;
    items = nullptr;
    size = 0;
    capacity = 0;

    std::string line;
    while (std::getline(in, line)) {
        if (line.empty()) continue;
        std::stringstream ss(line);
        std::string name, qStr, pStr, bStr;
        if (!std::getline(ss, name, ';')) continue;
        if (!std::getline(ss, qStr, ';')) continue;
        if (!std::getline(ss, pStr, ';')) continue;
        if (!std::getline(ss, bStr, ';')) continue;

        int q = std::stoi(qStr);
        double p = std::stod(pStr);
        bool b = (bStr == "1");
        addItem(name, q, p);
        if (size > 0) items[size - 1].bought = b;
    }
    return true;
}