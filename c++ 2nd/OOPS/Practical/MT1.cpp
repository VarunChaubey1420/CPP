#include <iostream>
using namespace std;

class Student {
    static int count;
public:
    Student() {
        count++;
    }
    static void display() {
        cout << "Total objects created: " << count << endl;
    }
};
int Student::count = 0;
int main() {
    Student::display();
    Student obj1;
    Student obj2;
    Student obj3;
    Student::display();
    Student obj4;
    Student::display();
    return 0;
}