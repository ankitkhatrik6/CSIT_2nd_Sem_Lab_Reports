#include <iostream>
using namespace std;

class Room
{
private:
    double length, breadth, height;

public:
    Room()
    {
        length = 10;
        breadth = 10;
        height = 10;
    }

    Room(double l, double b, double h)
    {
        length = l;
        breadth = b;
        height = h;
    }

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

    void displayRoom()
    {
        cout << "\nLength : " << length << " ft" << endl;
        cout << "Breadth: " << breadth << " ft" << endl;
        cout << "Height : " << height << " ft" << endl;
        cout << "Floor Area : " << calculateArea() << " sq.ft" << endl;
        cout << "Volume     : " << calculateVolume() << " cu.ft" << endl;
    }
};

int main()
{
    Room r1;

    double l, b, h;

    cout << "Enter Length: ";
    cin >> l;
    cout << "Enter Breadth: ";
    cin >> b;
    cout << "Enter Height: ";
    cin >> h;

    Room r2(l, b, h);

    Room r3(r2);

    cout << "\nDefault Constructor:";
    r1.displayRoom();

    cout << "\nParameterized Constructor:";
    r2.displayRoom();

    cout << "\nCopy Constructor:";
    r3.displayRoom();

    cout << "\nBy Ankit Khatri KC" << endl;

    return 0;
}