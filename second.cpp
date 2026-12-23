#include <iostream>
using namespace std;

class Number {
    int x;

public:

    // Basic type to Class type
    Number(int a) {
        x = a;
    }

    // Class type to Basic type
    operator int() {
        return x;
    }

    void display() {
        cout << "Value = " << x << endl;
    }
};

class Sample {
    int y;

public:
    Sample(int b) {
        y = b;
    }

    // Class type to Class type
    Sample(Number n) {
        y = int(n);
    }

    void display() {
        cout << "Converted value = " << y << endl;
    }
};

int main() {

    // Basic type to Class type
    int a = 10;
    Number n = a;

    cout << "Basic to Class: ";
    n.display();

    // Class type to Basic type
    int b = n;

    cout << "Class to Basic: " << b << endl;

    // Class type to Class type
    Sample s = n;

    cout << "Class to Class: ";
    s.display();

    return 0;
}