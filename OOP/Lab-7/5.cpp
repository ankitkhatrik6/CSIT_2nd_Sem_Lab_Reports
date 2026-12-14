
#include <iostream>
using namespace std;

class Calculator {
public:
    void divide(int a, int b) {
        if (a < 0 || b < 0) {
            throw string("Negative values are not allowed.");
        }

        if (b == 0) {
            throw 0;
        }

        cout << "Result: " << (float)a / b << endl;
    }
};

int main() {
    Calculator c;

    try {
        c.divide(10, 2);
        c.divide(10, 0);
        c.divide(-5, 2);
    }
    catch (int x) {
        cout << "Error: Division by zero is not allowed." << endl;
    }
    catch (string msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}
