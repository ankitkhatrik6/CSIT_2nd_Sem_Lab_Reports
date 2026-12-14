#include <iostream>
using namespace std;

class Room
{
private:
    double length, breadth, height;

public:
    // Default constructor
    Room()
    {
        length = 10;
        breadth = 10;
        height = 10;
    }

    // Parameterized constructor
    Room(double l, double b, double h)
    {
        length = l;
        breadth = b;
        height = h;
    }

    // Copy constructor
    Room(const Room &r)
    {
        length = r.length;
        breadth = r.breadth;
        height = r.height;
    }

    double calculateArea()
    {
        return length * breadth;
    }

    double calculateVolume()
    {
        return length * breadth * height;
    }

    void display()
    {
        cout << "\nLength : " << length;
        cout << "\nBreadth: " << breadth;
        cout << "\nHeight : " << height;
        cout << "\nArea   : " << calculateArea();
        cout << "\nVolume : " << calculateVolume();
    }
};

int main()
{
    Room r1;              // Default constructor
    Room r2(12, 15, 10);  // Parameterized constructor
    Room r3(r2);          // Copy constructor

    cout << "Room 1:";
    r1.display();

    cout << "\n\nRoom 2:";
    r2.display();

    cout << "\n\nRoom 3 (Copy of Room 2):";
    r3.display();

    cout << "\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}