#include <iostream>
using namespace std;

void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "After swapByValue: " << a << " " << b << endl;
}

void swapByPointer(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;

    cout << "After swapByPointer: " << *a << " " << *b << endl;
}

void swapByReference(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "After swapByReference: " << a << " " << b << endl;
}

int main()
{
    int x, y;

    cout << "Enter two integers: ";
    cin >> x >> y;

    cout << "Original Values: " << x << " " << y << endl;

    swapByValue(x, y);
    cout << "In main after swapByValue: " << x << " " << y << endl;

    swapByPointer(&x, &y);
    cout << "In main after swapByPointer: " << x << " " << y << endl;

    swapByReference(x, y);
    cout << "In main after swapByReference: " << x << " " << y << endl;

    cout << "By Ankit Khatri KC" << endl;

    return 0;
}