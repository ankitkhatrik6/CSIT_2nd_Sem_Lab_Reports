
#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter student marks: ";
    cin >> marks;

    try {
        if (marks < 0 || marks > 100) {
            throw marks;
        }

        cout << "Valid Marks: " << marks << endl;
    }
    catch (int m) {
        cout << "Error: Invalid marks " << m << endl;
        cout << "Marks must be between 0 and 100.";
    }

    return 0;
}
