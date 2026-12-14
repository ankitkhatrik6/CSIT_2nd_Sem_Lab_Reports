
#include <iostream>
using namespace std;

class Employee {
protected:
    int id;
    string name;
    float basic;

public:
    Employee(int i, string n, float b) {
        id = i;
        name = n;
        basic = b;
    }
};

class Salary : public Employee {
    float hra, da, bonus, gross, tax, net;

public:
    Salary(int i, string n, float b) : Employee(i, n, b) {
        hra = basic * 0.20;
        da = basic * 0.10;
        bonus = basic * 0.05;

        gross = basic + hra + da + bonus;
        tax = gross * 0.03;
        net = gross - tax;
    }

    void display() {
        cout << "\nEmployee Details";
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nBasic Salary: " << basic;
        cout << "\nHRA: " << hra;
        cout << "\nDA: " << da;
        cout << "\nBonus: " << bonus;
        cout << "\nGross Salary: " << gross;
        cout << "\nTax: " << tax;
        cout << "\nNet Salary: " << net;
    }
};

int main() {
    Salary s(101, "Ankit", 30000);
    s.display();

    return 0;
}
