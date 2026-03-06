#include "Clothes.h"

using namespace std;

Clothes::Clothes(string name, double price, int quantity) {
    this->name = name;
    this->price = price;
    this->quantity = quantity;
}

string Clothes::getName() const {
    return name;
}

double Clothes::getPrice() const {
    return price;
}

int Clothes::getQuantity() const {
    return quantity;
}

double Clothes::getTotalPrice() const {
    return price * quantity;
}