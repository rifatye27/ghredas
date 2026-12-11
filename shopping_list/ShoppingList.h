#pragma once
#include "Item.h"
#include <string>

class ShoppingList {
private:
    Item* items;
    int size;
    int capacity;

    void resize(int newCapacity);

public:
    ShoppingList();
    ~ShoppingList();

    void addItem(const std::string& name, int quantity, double price);
    bool removeItem(int index);
    bool markBought(int index, bool value);
    void printAll() const;
    void printUnbought() const;
    double totalCost() const;
    double totalUnboughtCost() const;
    int getSize() const;

    bool saveToFile(const std::string& filename) const;
    bool loadFromFile(const std::string& filename);
};