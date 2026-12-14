
#include <iostream>
using namespace std;

class Student {
protected:
    int id, semester;
    string name;

public:
    Student(int i, string n, int s) {
        id = i;
        name = n;
        semester = s;
    }
};

class Marks : public Student {
protected:
    int m1, m2, m3, m4, m5;

public:
    Marks(int i, string n, int s, int a, int b, int c, int d, int e)
        : Student(i, n, s) {
        m1 = a;
        m2 = b;
        m3 = c;
        m4 = d;
        m5 = e;
    }
};

class Result : public Marks {
    int total;
    float percentage;
    string division;

public:
    Result(int i, string n, int s, int a, int b, int c, int d, int e)
        : Marks(i, n, s, a, b, c, d, e) {

        total = m1 + m2 + m3 + m4 + m5;
        percentage = total / 5.0;

        if (m1 < 32 || m2 < 32 || m3 < 32 || m4 < 32 || m5 < 32) {
            division = "Fail";
        }
        else if (percentage >= 80) {
            division = "Distinction";
        }
        else if (percentage >= 60) {
            division = "First";
        }
        else if (percentage >= 45) {
            division = "Second";
        }
        else if (percentage >= 32) {
            division = "Pass";
        }
        else {
            division = "Fail";
        }
    }

    void display() {
        cout << "\nStudent Details";
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nSemester: " << semester;

        cout << "\n\nSubject Marks";
        cout << "\nSubject 1: " << m1;
        cout << "\nSubject 2: " << m2;
        cout << "\nSubject 3: " << m3;
        cout << "\nSubject 4: " << m4;
        cout << "\nSubject 5: " << m5;

        cout << "\n\nTotal: " << total;
        cout << "\nPercentage: " << percentage << "%";
        cout << "\nDivision: " << division;
    }
};

int main() {
    Result r(101, "Ankit", 2, 85, 78, 90, 80, 88);
    r.display();

    return 0;
}
