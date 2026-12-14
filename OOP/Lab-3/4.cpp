#include <iostream>
using namespace std;

class Time
{
private:
    int hours, minutes;

public:
    // Default constructor
    Time()
    {
        hours = 0;
        minutes = 0;
    }

    // Parameterized constructor
    Time(int h, int m)
    {
        hours = h;
        minutes = m;
    }

    // Friend functions
    friend Time operator+(Time t1, Time t2);
    friend bool operator==(Time t1, Time t2);

    void displayTime()
    {
        cout << hours << ":";

        if (minutes < 10)
            cout << "0";

        cout << minutes;
    }
};

Time operator+(Time t1, Time t2)
{
    Time temp;

    temp.hours = t1.hours + t2.hours;
    temp.minutes = t1.minutes + t2.minutes;

    if (temp.minutes >= 60)
    {
        temp.hours++;
        temp.minutes -= 60;
    }

    return temp;
}

bool operator==(Time t1, Time t2)
{
    if (t1.hours == t2.hours && t1.minutes == t2.minutes)
        return true;
    else
        return false;
}

int main()
{
    Time t1(2, 45);
    Time t2(1, 30);
    Time t3 = t1 + t2;

    cout << "First Time: ";
    t1.displayTime();

    cout << "\nSecond Time: ";
    t2.displayTime();

    cout << "\nSum: ";
    t3.displayTime();

    if (t1 == t2)
        cout << "\nBoth times are Equal";
    else
        cout << "\nBoth times are Not Equal";

    cout << "\n\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}