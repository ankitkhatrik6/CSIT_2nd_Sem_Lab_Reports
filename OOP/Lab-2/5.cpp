#include <iostream>
using namespace std;

class Counter
{
private:
    static int count;

public:
    Counter()
    {
        count++;
        cout << "Object Created" << endl;
    }

    ~Counter()
    {
        count--;
        cout << "Object Destroyed" << endl;
    }

    static int getCount()
    {
        return count;
    }
};

int Counter::count = 0;

int main()
{
    cout << "Current Count: " << Counter::getCount() << endl;

    Counter c1;
    cout << "Current Count: " << Counter::getCount() << endl;

    Counter c2;
    cout << "Current Count: " << Counter::getCount() << endl;

    {
        Counter c3;
        Counter c4;

        cout << "Current Count: " << Counter::getCount() << endl;
    }

    cout << "Current Count after inner scope: " << Counter::getCount() << endl;

    Counter c5;
    cout << "Current Count: " << Counter::getCount() << endl;

    cout << "\nBy Ankit Khatri KC" << endl;

    return 0;
}