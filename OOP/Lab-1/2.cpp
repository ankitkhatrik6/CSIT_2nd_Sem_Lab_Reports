#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int *marks = new int[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }

    while (true)
    {
        int highest = marks[0];
        int lowest = marks[0];
        int passed = 0;
        double sum = 0;

        for (int i = 0; i < n; i++)
        {
            if (marks[i] > highest)
                highest = marks[i];
            if (marks[i] < lowest)
                lowest = marks[i];
            if (marks[i] >= 40)
                passed++;
            sum += marks[i];
        }

        cout << "\nHighest Marks: " << highest << endl;
        cout << "Lowest Marks: " << lowest << endl;
        cout << "Average Marks: " << sum / n << endl;
        cout << "Passed Students: " << passed << endl;

        char ch;
        cout << "\nDo you want to add more students? (y/n): ";
        cin >> ch;

        if (ch != 'y' && ch != 'Y')
            break;

        int extra;
        cout << "How many more students? ";
        cin >> extra;

        int *newMarks = new int[n + extra];

        for (int i = 0; i < n; i++)
            newMarks[i] = marks[i];

        for (int i = n; i < n + extra; i++)
        {
            cout << "Enter marks of student " << i + 1 << ": ";
            cin >> newMarks[i];
        }

        delete[] marks;
        marks = newMarks;
        n += extra;
    }

    delete[] marks;

    cout << "By Ankit Khatri KC" << endl;

    return 0;
}