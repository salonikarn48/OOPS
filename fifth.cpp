#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {

    Animal a;
    Dog d;
    Cat c;

    cout << "Base class function:" << endl;
    a.sound();

    cout << "\nDerived class functions:" << endl;
    d.sound();
    c.sound();

    return 0;
}