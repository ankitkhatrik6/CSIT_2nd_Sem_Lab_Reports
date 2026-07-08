#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks[5];
    float total, percentage;
    char grade;
    bool fail;

public:
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
        total = 0;
        percentage = 0;
        grade = 'F';
        fail = false;
    }

    void getMarks()
    {
        cout << "Enter marks of 5 subjects:\n";
        for (int i = 0; i < 5; i++)
        {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void calculateResult()
    {
        total = 0;
        fail = false;

        for (int i = 0; i < 5; i++)
        {
            total += marks[i];

            if (marks[i] < 40)
                fail = true;
        }

        percentage = total / 5;

        if (!fail)
        {
            if (percentage >= 90)
                grade = 'A';
            else if (percentage >= 75)
                grade = 'B';
            else if (percentage >= 60)
                grade = 'C';
            else if (percentage >= 40)
                grade = 'D';
        }
    }

    void displayResult()
    {
        cout << "\n------ Student Result ------\n";
        cout << "Roll Number : " << rollNo << endl;
        cout << "Name        : " << name << endl;

        cout << "\nMarks:\n";
        for (int i = 0; i < 5; i++)
        {
            cout << "Subject " << i + 1 << ": " << marks[i] << endl;
        }

        cout << "\nTotal       : " << total << endl;
        cout << "Percentage  : " << percentage << "%" << endl;

        if (fail)
            cout << "Result      : FAIL" << endl;
        else
            cout << "Grade       : " << grade << endl;
    }
};

int main()
{
    int roll;
    string name;

    cout << "Enter Roll Number: ";
    cin >> roll;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    Student s(roll, name);

    s.getMarks();
    s.calculateResult();
    s.displayResult();

    cout << "By Ankit Khatri KC" << endl;

    return 0;
}