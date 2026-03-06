#ifndef CLOTHES_H
#define CLOTHES_H

#include <string>

using namespace std;

class Clothes {
private:
    string name;
    double price;
    int quantity;

public:
    Clothes(string name, double price, int quantity);

    string getName() const;
    double getPrice() const;
    int getQuantity() const;

    double getTotalPrice() const;
};

#endif