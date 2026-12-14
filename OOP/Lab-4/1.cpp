#include <iostream>
using namespace std;

class Distance
{
private:
    int feet, inches;

public:
    // Conversion constructor
    Distance(float f)
    {
        feet = (int)f;
        inches = (f - feet) * 12;
    }

    void displayDistance()
    {
        cout << feet << "'-" << inches << "\"";
    }
};

int main()
{
    float d = 5.75;

    Distance d1 = d;

    cout << "Distance: ";
    d1.displayDistance();

    cout << "\n\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}