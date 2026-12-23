
#include <iostream>
using namespace std;

class Distance {
    int meters;

public:

    // Basic to Class conversion
    Distance(int m) {
        meters = m;
    }

    // Class to Basic conversion
    operator int() {
        return meters;
    }

    void display() {
        cout << "Distance: " << meters
             << " meters" << endl;
    }
};

int main() {

    // Basic to Basic conversion
    int a = 10;
    float b = a;

    cout << "Basic to Basic: " << b << endl;

    // Basic to Class conversion
    int x = 50;
    Distance d = x;

    cout << "Basic to Class: ";
    d.display();

    // Class to Basic conversion
    int y = d;

    cout << "Class to Basic: " << y << endl;

    return 0;
}
