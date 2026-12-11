#pragma once
#include <string>

struct Item {
    std::string name;
    int quantity;
    double price;
    bool bought;

    Item();
    Item(const std::string& n, int q, double p, bool b = false);
};