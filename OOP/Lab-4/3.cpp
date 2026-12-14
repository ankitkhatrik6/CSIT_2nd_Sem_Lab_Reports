#include <iostream>
using namespace std;

class Kilometers
{
private:
    float km;

public:
    Kilometers(float k)
    {
        km = k;
    }

    float getKm()
    {
        return km;
    }

    void displayKilometers()
    {
        cout << "Kilometers: " << km << endl;
    }
};

class Miles
{
private:
    float miles;

public:
    // Conversion constructor
    Miles(Kilometers k)
    {
        miles = k.getKm() * 0.621371;
    }

    void displayMiles()
    {
        cout << "Miles: " << miles;
    }
};

int main()
{
    Kilometers k1(10);

    Miles m1 = k1;

    k1.displayKilometers();
    m1.displayMiles();

    cout << "\n\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}