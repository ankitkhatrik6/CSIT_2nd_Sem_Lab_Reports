#include <iostream>
using namespace std;

class Distance
{
private:
    int feet, inches;

public:
    // Parameterized constructor
    Distance(int f, int i)
    {
        feet = f;
        inches = i;
    }

    // Type conversion operator
    operator float()
    {
        return feet + (inches / 12.0);
    }
};

int main()
{
    Distance d1(5, 9);

    float d = d1;

    cout << "Distance in Feet = " << d;

    cout << "\n\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}