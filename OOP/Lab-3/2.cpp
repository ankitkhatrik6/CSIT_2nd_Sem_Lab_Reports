#include <iostream>
using namespace std;

class Complex
{
private:
    float real, imag;

public:
    // Default constructor
    Complex()
    {
        real = 0;
        imag = 0;
    }

    // Parameterized constructor
    Complex(float r, float i)
    {
        real = r;
        imag = i;
    }

    // Overload + operator
    Complex operator+(Complex c2)
    {
        return Complex(real + c2.real, imag + c2.imag);
    }

    void displayComplex()
    {
        if (imag >= 0)
            cout << real << " + " << imag << "i";
        else
            cout << real << " - " << -imag << "i";
    }
};

int main()
{
    Complex c1(5, 3);
    Complex c2(2, 4);

    Complex c3 = c1 + c2;

    cout << "First Complex Number: ";
    c1.displayComplex();

    cout << "\nSecond Complex Number: ";
    c2.displayComplex();

    cout << "\nSum: ";
    c3.displayComplex();

    cout << "\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}