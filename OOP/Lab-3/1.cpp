#include <iostream>
using namespace std;

class Counter
{
private:
    int count;

public:
    Counter(int c = 0)
    {
        count = c;
    }

    // Prefix ++
    Counter operator++()
    {
        count++;
        return Counter(count);
    }

    // Postfix ++
    Counter operator++(int)
    {
        Counter temp(count);
        count++;
        return temp;
    }

    void displayCount()
    {
        cout << "Count = " << count << endl;
    }
};

int main()
{
    Counter c1(5);

    cout << "Initial Value: ";
    c1.displayCount();

    ++c1;
    cout << "After Prefix ++: ";
    c1.displayCount();

    c1++;
    cout << "After Postfix ++: ";
    c1.displayCount();

    cout << "\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}