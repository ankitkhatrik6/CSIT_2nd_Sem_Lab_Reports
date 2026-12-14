#include <iostream>
using namespace std;

class ComplexNumber
{
private:
    int real, imag;

public:
    // Default constructor
    ComplexNumber()
    {
        real = 0;
        imag = 0;
    }

    // Parameterized constructor
    ComplexNumber(int r, int i)
    {
        real = r;
        imag = i;
    }

    ComplexNumber addComplex(ComplexNumber c2)
    {
        ComplexNumber temp;
        temp.real = real + c2.real;
        temp.imag = imag + c2.imag;
        return temp;
    }

    ComplexNumber subComplex(ComplexNumber c2)
    {
        ComplexNumber temp;
        temp.real = real - c2.real;
        temp.imag = imag - c2.imag;
        return temp;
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
    ComplexNumber c1(5, 3);
    ComplexNumber c2(2, -4);

    ComplexNumber sum = c1.addComplex(c2);
    ComplexNumber diff = c1.subComplex(c2);

    cout << "First Complex Number: ";
    c1.displayComplex();

    cout << "\nSecond Complex Number: ";
    c2.displayComplex();

    cout << "\nSum: ";
    sum.displayComplex();

    cout << "\nDifference: ";
    diff.displayComplex();

    cout << "\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}