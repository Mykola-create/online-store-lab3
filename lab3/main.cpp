#include <iostream>
#include "Clothes.h"
#include "Cart.h"

using namespace std;

int main() {
    Cart cart;

    Clothes hoodie("Худі Vlone", 820.0, 3);
    Clothes Tshirt("Футболка NIKE", 1100.0, 1);
    Clothes trousers("Штани Japan", 1090.0, 1);

    cart.addItem(hoodie);
    cart.addItem(Tshirt);
    cart.addItem(trousers);

    cart.showCart();

    cout << "Загальна вартість: " << cart.calculateTotal() << endl;

    return 0;
}