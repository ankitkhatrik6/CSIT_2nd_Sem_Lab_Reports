
#include <iostream>
using namespace std;

template <class T>
T Largest(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    cout << "Largest Integer: " << Largest(10, 20) << endl;
    cout << "Largest Float: " << Largest(5.5, 8.2) << endl;
    cout << "Largest Character: " << Largest('A', 'Z') << endl;

    return 0;
}
