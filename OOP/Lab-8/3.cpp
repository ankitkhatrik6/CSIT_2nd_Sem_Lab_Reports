
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file("numbers.dat",
                 ios::in | ios::out | ios::binary | ios::trunc);

    int num;

    cout << "Enter 5 integers:\n";

    for (int i = 0; i < 5; i++) {
        cin >> num;
        file.write((char*)&num, sizeof(int));
    }

    int pos, choice;

    cout << "\n1. Read a number";
    cout << "\n2. Modify a number";
    cout << "\nEnter your choice: ";
    cin >> choice;

    cout << "Enter position (0 to 4): ";
    cin >> pos;

    if (choice == 1) {
        file.clear();
        file.seekg(pos * sizeof(int), ios::beg);

        file.read((char*)&num, sizeof(int));

        if (file.fail()) {
            cout << "Invalid position!";
        }
        else {
            cout << "Value at position " << pos << ": " << num;
        }
    }
    else if (choice == 2) {
        int newVal;

        cout << "Enter new value: ";
        cin >> newVal;

        file.clear();

        if (pos < 0 || pos >= 5) {
            file.setstate(ios::failbit);
        }
        else {
            file.seekp(pos * sizeof(int), ios::beg);
            file.write((char*)&newVal, sizeof(int));
        }

        if (file.fail()) {
            cout << "Invalid position!";
        }
        else {
            cout << "Value modified successfully!";
        }
    }
    else {
        cout << "Invalid choice!";
    }

    file.close();

    return 0;
}
