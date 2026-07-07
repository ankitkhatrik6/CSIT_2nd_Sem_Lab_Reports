#include <iostream>
using namespace std;

inline double area(double side)
{
    return side * side;
}

double area(double length, double width)
{
    return length * width;
}

double area(double base, double height, int factor)
{
    return 0.5 * base * height;
}

int main()
{
    double side, length, width, base, height;

    cout << "Enter side of square: ";
    cin >> side;

    cout << "Enter length and width of rectangle: ";
    cin >> length >> width;

    cout << "Enter base and height of triangle: ";
    cin >> base >> height;

    cout << "Area of Square = " << area(side) << endl;
    cout << "Area of Rectangle = " << area(length, width) << endl;
    cout << "Area of Triangle = " << area(base, height, 0) << endl;

    cout << "By Ankit Khatri KC" << endl;
    
    return 0;
}