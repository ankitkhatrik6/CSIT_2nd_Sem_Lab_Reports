#include <iostream>
using namespace std;

class ComplexNumber
{
private:
    float real, imag;

public:
    ComplexNumber()
    {
        real = 0;
        imag = 0;
    }

    ComplexNumber(float r, float i)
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
    float r1, i1, r2, i2;

    cout << "Enter real and imaginary part of first complex number: ";
    cin >> r1 >> i1;

    cout << "Enter real and imaginary part of second complex number: ";
    cin >> r2 >> i2;

    ComplexNumber c1(r1, i1);
    ComplexNumber c2(r2, i2);

    ComplexNumber sum = c1.addComplex(c2);
    ComplexNumber diff = c1.subComplex(c2);

    cout << "\nFirst Complex Number: ";
    c1.displayComplex();

    cout << "\nSecond Complex Number: ";
    c2.displayComplex();

    cout << "\nSum: ";
    sum.displayComplex();

    cout << "\nDifference: ";
    diff.displayComplex();

    cout << "\n\nBy Ankit Khatri KC" << endl;

    return 0;
}