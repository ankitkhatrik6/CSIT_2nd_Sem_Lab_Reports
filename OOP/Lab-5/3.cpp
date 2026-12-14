
#include <iostream>
using namespace std;

class Product {
protected:
    int id;
    string name;
    float price;

public:
    Product(int i, string n, float p) {
        id = i;
        name = n;
        price = p;
    }
};

class Order : public Product {
protected:
    int quantity;
    float total;

public:
    Order(int i, string n, float p, int q)
        : Product(i, n, p) {
        quantity = q;
        total = price * quantity;
    }
};

class Discount : public Order {
    float discount, payable;

public:
    Discount(int i, string n, float p, int q)
        : Order(i, n, p, q) {

        if (total >= 50000) {
            discount = total * 0.15;
        }
        else if (total >= 20000) {
            discount = total * 0.10;
        }
        else {
            discount = 0;
        }

        payable = total - discount;
    }

    void display() {
        cout << "\nProduct Details";
        cout << "\nProduct ID: " << id;
        cout << "\nProduct Name: " << name;
        cout << "\nUnit Price: Rs. " << price;
        cout << "\nQuantity: " << quantity;
        cout << "\nTotal Amount: Rs. " << total;
        cout << "\nDiscount: Rs. " << discount;
        cout << "\nFinal Payable Amount: Rs. " << payable;
    }
};

int main() {
    Discount d(101, "Laptop", 30000, 2);
    d.display();

    return 0;
}
