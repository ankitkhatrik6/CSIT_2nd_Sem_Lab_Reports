#include <iostream>
#include <iomanip>
using namespace std;

namespace Permanent
{
    double calculateSalary(double basic)
    {
        double hra = basic * 0.20;
        double tax = basic * 0.10;
        return basic + hra - tax;
    }
}

namespace Contract
{
    double calculateSalary(double basic)
    {
        double allowance = basic * 0.10;
        return basic + allowance;
    }
}

int main()
{
    int type;
    double basic, salary;

    cout << "Enter employee type (1-Permanent, 2-Contract): ";
    cin >> type;

    cout << "Enter basic salary: ";
    cin >> basic;

    if (type == 1)
        salary = Permanent::calculateSalary(basic);
    else if (type == 2)
        salary = Contract::calculateSalary(basic);
    else
    {
        cout << "Invalid employee type";
        return 0;
    }

    cout << fixed << setprecision(2);

    cout << setfill('=') << setw(35) << "" << endl;
    cout << setfill(' ') << setw(20) << left << "Employee Type"
         << ": " << (type == 1 ? "Permanent" : "Contract") << endl;

    cout << setw(20) << left << "Basic Salary"
         << ": " << basic << endl;

    cout << setw(20) << left << "Net Salary"
         << ": " << salary << endl;

    cout << setfill('=') << setw(35) << "" << endl;

    cout << "By Ankit Khatri KC" << endl;
    
    return 0;
}