
#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() {
        return 0;
    }
};

class Circle : public Shape {
    float r;

public:
    Circle(float radius) {
        r = radius;
    }

    float area() {
        return 3.1416 * r * r;
    }
};

class Rectangle : public Shape {
    float l, w;

public:
    Rectangle(float length, float width) {
        l = length;
        w = width;
    }

    float area() {
        return l * w;
    }
};

int main() {
    Circle c(5);
    Rectangle r(10, 5);

    Shape *ptr;

    ptr = &c;
    cout << "Area of Circle: " << ptr->area() << endl;

    ptr = &r;
    cout << "Area of Rectangle: " << ptr->area() << endl;

    return 0;
}
