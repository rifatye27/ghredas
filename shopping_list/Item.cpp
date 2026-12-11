#include "Item.h"

Item::Item() : name(""), quantity(0), price(0.0), bought(false) {}

Item::Item(const std::string& n, int q, double p, bool b)
    : name(n), quantity(q), price(p), bought(b) {}