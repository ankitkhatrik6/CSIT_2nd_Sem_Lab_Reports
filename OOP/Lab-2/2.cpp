#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int empId;
    string name;
    float basicSalary, hra, da, grossSalary, tax, netSalary;

public:
    Employee(int id, string n, float basic)
    {
        empId = id;
        name = n;
        basicSalary = basic;
    }

    void calculateGrossSalary()
    {
        hra = basicSalary * 0.20;
        da = basicSalary * 0.10;
        grossSalary = basicSalary + hra + da;
    }

    void calculateNetSalary()
    {
        if (grossSalary > 50000)
            tax = grossSalary * 0.10;
        else
            tax = 0;

        netSalary = grossSalary - tax;
    }

    void displaySalarySlip()
    {
        cout << "\n------ Salary Slip ------";
        cout << "\nEmployee ID : " << empId;
        cout << "\nName        : " << name;
        cout << "\nBasic Salary: " << basicSalary;
        cout << "\nHRA         : " << hra;
        cout << "\nDA          : " << da;
        cout << "\nGross Salary: " << grossSalary;
        cout << "\nTax         : " << tax;
        cout << "\nNet Salary  : " << netSalary;
    }
};

int main()
{
    Employee e(101, "Ankit", 60000);

    e.calculateGrossSalary();
    e.calculateNetSalary();
    e.displaySalarySlip();

    cout << "\nBy Ankit Khatri KC\n"<<endl;

    return 0;
}