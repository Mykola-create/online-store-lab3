#include "Cart.h"
#include <iostream>

using namespace std;

void Cart::addItem(const Clothes& item) {
    items.push_back(item);
}

double Cart::calculateTotal() const {
    double total = 0;

    for (const auto& item : items) {
        total += item.getTotalPrice();
    }

    return total;
}

void Cart::showCart() const {
    for (const auto& item : items) {
        cout << item.getName()
             << " | Ціна: " << item.getPrice()
             << " | Кількість: " << item.getQuantity()
             << " | Всього: " << item.getTotalPrice()
             << endl;
    }
}