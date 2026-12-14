
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makesound() = 0;

    virtual ~Animal() {
    }
};

class Dog : public Animal {
public:
    void makesound() {
        cout << "Dog barks" << endl;
    }

    ~Dog() {
        cout << "Dog destructor called" << endl;
    }
};

class Cat : public Animal {
public:
    void makesound() {
        cout << "Cat meows" << endl;
    }

    ~Cat() {
        cout << "Cat destructor called" << endl;
    }
};

int main() {
    Animal *ptr = new Dog();
    ptr->makesound();
    delete ptr;

    Animal *ptr2 = new Cat();
    ptr2->makesound();
    delete ptr2;

    return 0;
}
