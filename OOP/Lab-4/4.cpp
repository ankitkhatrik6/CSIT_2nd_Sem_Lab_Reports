#include <iostream>
using namespace std;

class Rupees
{
private:
    float amount;

public:
    Rupees(float amt = 0)
    {
        amount = amt;
    }

    void displayRupees()
    {
        cout << "Rs. " << amount;
    }
};

class Dollars
{
private:
    float amount;

public:
    Dollars(float amt)
    {
        amount = amt;
    }

    // Type conversion operator
    operator Rupees()
    {
        return Rupees(amount * 135);
    }
};

int main()
{
    Dollars d(10);

    Rupees r = d;

    r.displayRupees();

    cout << "\n\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}