
#include <iostream>
using namespace std;

template <class T>
class Item {
protected:
    int code;
    T price;

public:
    Item(int c, T p) {
        code = c;
        price = p;
    }
};

class DiscountedItem : public Item<double> {
    double discount;
    double finalPrice;

public:
    DiscountedItem(int c, double p, double d)
        : Item<double>(c, p) {
        discount = d;
        finalPrice = price - (price * discount / 100);
    }

    void display() {
        cout << "Item Code: " << code << endl;
        cout << "Item Price: Rs. " << price << endl;
        cout << "Discount: " << discount << "%" << endl;
        cout << "Final Payable Price: Rs. " << finalPrice << endl;
    }
};

int main() {
    DiscountedItem item(101, 5000, 10);

    item.display();

    return 0;
}
