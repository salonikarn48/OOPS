
#include <iostream>
using namespace std;

// Base Class
class Animal {
public:

    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived Class
class Dog : public Animal {
public:

    void sound() override {
        cout << "Dog barks" << endl;
    }
};

int main() {

    Animal a;
    Dog d;

    cout << "Base Class: ";
    a.sound();

    cout << "Derived Class: ";
    d.sound();

    // Runtime Polymorphism
    Animal *ptr = &d;

    cout << "Using Base Class Pointer: ";
    ptr->sound();

    return 0;
}
