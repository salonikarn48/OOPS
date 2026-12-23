#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    // Unary operator overloading (-)
    Complex operator-() {
        return Complex(-real, -imag);
    }

    // Binary operator overloading (+)
    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);arr
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4);
    Complex c2(2, 5);

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    Complex c3 = -c1;

    cout << "After Unary Operator (-): ";
    c3.display();

    Complex c4 = c1 + c2;

    cout << "After Binary Operator (+): ";
    c4.display();

    return 0;
}