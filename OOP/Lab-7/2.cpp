
#include <iostream>
using namespace std;

template <class T>
class Pair {
    T a, b;

public:
    Pair(T x, T y) {
        a = x;
        b = y;
    }

    void sum() {
        cout << "Sum: " << a + b << endl;
    }

    void difference() {
        cout << "Difference: " << a - b << endl;
    }
};

int main() {
    Pair<int> p1(20, 10);

    cout << "Integer Pair:" << endl;
    p1.sum();
    p1.difference();

    Pair<float> p2(15.5, 5.5);

    cout << "\nFloat Pair:" << endl;
    p2.sum();
    p2.difference();

    return 0;
}
