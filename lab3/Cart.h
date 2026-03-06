#ifndef CART_H
#define CART_H

#include <vector>
#include "Clothes.h"

using namespace std;

class Cart {
private:
    vector<Clothes> items;

public:
    void addItem(const Clothes& item);
    double calculateTotal() const;
    void showCart() const;
};

#endif