
#include <iostream>
#include <fstream>
using namespace std;

class Book {
    string title, author;
    float price;

public:
    friend ostream& operator<<(ostream &out, const Book &b) {
        out << b.title << " " << b.author << " " << b.price << endl;
        return out;
    }

    friend istream& operator>>(istream &in, Book &b) {
        in >> b.title >> b.author >> b.price;
        return in;
    }

    void display() {
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nPrice: Rs. " << price << endl;
    }
};

int main() {
    Book b;

    ofstream outFile("books.txt");

    for (int i = 0; i < 3; i++) {
        cout << "\nEnter Book " << i + 1;
        cout << "\nTitle: ";
        cin >> b.title;

        cout << "Author: ";
        cin >> b.author;

        cout << "Price: ";
        cin >> b.price;

        outFile << b;
    }

    outFile.close();

    ifstream inFile("books.txt");

    cout << "\n\nBook Records from File";

    while (inFile >> b) {
        b.display();
    }

    inFile.close();

    return 0;
}
