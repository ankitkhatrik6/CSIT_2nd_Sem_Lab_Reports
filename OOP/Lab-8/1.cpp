
#include <iostream>
#include <fstream>
using namespace std;

class Student {
    string name;
    int roll;
    float marks;

public:
    void getData() {
        cout << "\nEnter Name: ";
        cin >> name;

        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void writeData(ofstream &outFile) {
        outFile << name << " " << roll << " " << marks << endl;
    }

    void readData(ifstream &inFile) {
        inFile >> name >> roll >> marks;
    }

    void putData() {
        cout << "\nName: " << name;
        cout << "\nRoll Number: " << roll;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;

    ofstream outFile("students.txt");

    for (int i = 0; i < 5; i++) {
        cout << "\nEnter Student " << i + 1 << " Details:";
        s.getData();
        s.writeData(outFile);
    }

    outFile.close();

    ifstream inFile("students.txt");

    cout << "\n\nStudent Records from File";

    while (inFile >> ws && inFile.peek() != EOF) {
        s.readData(inFile);
        s.putData();
    }

    inFile.close();

    return 0;
}
