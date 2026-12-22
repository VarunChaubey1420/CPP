#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    int id;

public:
    void getData() {
        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Employee ID: ";
        cin >> id;
    }
    friend void compare(const Employee &e1, const Employee &e2);
};

void compare(const Employee &e1, const Employee &e2) {
    if (e1.id > e2.id) {
        cout << "\nEmployee with Higher ID:\n";
        cout << "Name: " << e1.name << endl;
        cout << "ID: " << e1.id << endl;
    }
    else if (e2.id > e1.id) {
        cout << "\nEmployee with Higher ID:\n";
        cout << "Name: " << e2.name << endl;
        cout << "ID: " << e2.id << endl;
    }
    else {
        cout << "\nBoth employees have the same ID.";
    }
}

int main() {
    Employee e1, e2;
    cout << "Enter First Employee Details:\n";
    e1.getData();
    cout << "\nEnter Second Employee Details:\n";
    e2.getData();
    compare(e1, e2);
    return 0;
}