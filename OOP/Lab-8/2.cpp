
#include <iostream>
#include <fstream>
using namespace std;

class Employee {
    int empId;
    char name[30];
    float salary;

public:
    void getData() {
        cout << "Enter Employee ID: ";
        cin >> empId;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayEmployee() {
        cout << "\nEmployee ID: " << empId;
        cout << "\nName: " << name;
        cout << "\nSalary: " << salary << endl;
    }
};

int main() {
    Employee emp;

    // Append employee record
    ofstream outFile("employee.dat", ios::binary | ios::app);

    cout << "Enter Employee Details:\n";
    emp.getData();

    outFile.write((char*)&emp, sizeof(emp));
    outFile.close();

    // Read all employee records
    ifstream inFile("employee.dat", ios::binary);

    cout << "\nEmployee Records:\n";

    while (inFile.read((char*)&emp, sizeof(emp))) {
        emp.displayEmployee();
    }

    inFile.close();

    return 0;
}
