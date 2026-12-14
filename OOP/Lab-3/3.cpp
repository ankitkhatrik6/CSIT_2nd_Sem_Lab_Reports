#include <iostream>
using namespace std;

class Distance
{
private:
    int feet, inches;

public:
    // Default constructor
    Distance()
    {
        feet = 0;
        inches = 0;
    }

    // Parameterized constructor
    Distance(int f, int i)
    {
        feet = f;
        inches = i;
    }

    // Friend function
    friend Distance operator+(Distance d1, Distance d2);

    void displayDistance()
    {
        cout << feet << "'-" << inches << "\"";
    }
};

Distance operator+(Distance d1, Distance d2)
{
    Distance temp;

    temp.feet = d1.feet + d2.feet;
    temp.inches = d1.inches + d2.inches;

    if (temp.inches >= 12)
    {
        temp.feet++;
        temp.inches -= 12;
    }

    return temp;
}

int main()
{
    Distance d1(5, 8);
    Distance d2(4, 7);

    Distance d3 = d1 + d2;

    cout << "First Distance: ";
    d1.displayDistance();

    cout << "\nSecond Distance: ";
    d2.displayDistance();

    cout << "\nTotal Distance: ";
    d3.displayDistance();

    cout << "\n\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}