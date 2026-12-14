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
        cout << "Object Created\n";
    }

    ~Counter()
    {
        count--;
        cout << "Object Destroyed\n";
    }

    static int getCount()
    {
        return count;
    }
};

int Counter::count = 0;

int main()
{
    cout << "Count: " << Counter::getCount() << endl;

    Counter c1;
    Counter c2;

    cout << "Count: " << Counter::getCount() << endl;

    {
        Counter c3;
        cout << "Count: " << Counter::getCount() << endl;
    }

    cout << "Count: " << Counter::getCount() << endl;

    cout << "\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}