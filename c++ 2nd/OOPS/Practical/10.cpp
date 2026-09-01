#include <iostream>
#include <memory>
using namespace std;

class Student {
public:
    Student() {
        cout << "Student created\n";
    }
    ~Student() {
        cout << "Student destroyed\n";
    }
    void display() {
        cout << "Memory managed safely using smart pointers.\n";
    }
};

int main() {
    unique_ptr<Student> ptr1 = make_unique<Student>();
    ptr1->display();
    shared_ptr<Student> ptr2 = make_shared<Student>();
    shared_ptr<Student> ptr3 = ptr2;
    cout << "Shared pointer count: " << ptr2.use_count() << endl;
    return 0;
}