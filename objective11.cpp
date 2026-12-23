
#include <iostream>
using namespace std;

class Calculator {
public:

    // Addition of two integers
    int add(int a, int b) {
        return a + b;
    }

    // Addition of two float numbers
    float add(float a, float b) {
        return a + b;
    }

    // Addition of three integers
    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {

    Calculator obj;

    cout << "Addition of integers: "
         << obj.add(10, 20) << endl;

    cout << "Addition of float numbers: "
         << obj.add(5.5f, 4.5f) << endl;

    cout << "Addition of three integers: "
         << obj.add(10, 20, 30) << endl;

    return 0;
}
