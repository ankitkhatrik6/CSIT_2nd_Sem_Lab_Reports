#include <iostream>
using namespace std;

class Student
{
private:
    int roll;
    string name;
    int marks[5];
    int total;
    float percentage;
    char grade;
    string result;

public:
    Student(int r, string n)
    {
        roll = r;
        name = n;
    }

    void getMarks()
    {
        cout << "Enter marks of 5 subjects:\n";
        for (int i = 0; i < 5; i++)
            cin >> marks[i];
    }

    void calculateResult()
    {
        total = 0;
        bool fail = false;

        for (int i = 0; i < 5; i++)
        {
            total += marks[i];
            if (marks[i] < 40)
                fail = true;
        }

        percentage = total / 5.0;

        if (fail)
        {
            result = "Fail";
            grade = 'F';
        }
        else
        {
            result = "Pass";

            if (percentage >= 90)
                grade = 'A';
            else if (percentage >= 75)
                grade = 'B';
            else if (percentage >= 60)
                grade = 'C';
            else if (percentage >= 40)
                grade = 'D';
            else
                grade = 'F';
        }
    }

    void displayResult()
    {
        cout << "\nRoll No: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: ";

        for (int i = 0; i < 5; i++)
            cout << marks[i] << " ";

        cout << "\nTotal: " << total;
        cout << "\nPercentage: " << percentage;
        cout << "\nGrade: " << grade;
        cout << "\nResult: " << result;
    }
};

int main()
{
    Student s(1, "Ankit");

    s.getMarks();
    s.calculateResult();
    s.displayResult();
    cout << "\nBy Ankit Khatri KC\n"<<endl;
    return 0;
}