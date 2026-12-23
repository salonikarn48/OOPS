
#include <iostream>
#include <memory>
using namespace std;

class Student {
public:
    string name;

    Student(string n) {
        name = n;
    }

    void display() {
        cout << "Student Name: " << name << endl;
    }
};

int main() {

    // Unique Pointer
    cout << "Unique Pointer:" << endl;

    unique_ptr<Student> p1 =
        make_unique<Student>("Saloni");

    p1->display();

    // Shared Pointer
    cout << "\nShared Pointer:" << endl;

    shared_ptr<Student> p2 =
        make_shared<Student>("Rahul");

    shared_ptr<Student> p3 = p2;

    p2->display();

    cout << "Reference Count: "
         << p2.use_count() << endl;

    cout << "Reference Count: "
         << p3.use_count() << endl;

    return 0;
}
