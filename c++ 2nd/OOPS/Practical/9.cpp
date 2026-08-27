#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        while (!(cin >> rollNo)) {
            cout << "Invalid input! Enter a number: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll No: " << rollNo
             << "\tName: " << name
             << "\tMarks: " << marks << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student* students = new Student[n];
    Student* ptr = students;

    cout << "\nEnter Student Details:-\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":-\n";
        (ptr + i)->input();
    }

    cout << "\n--- Student Records ---\n";

    for (int i = 0; i < n; i++) {
        (ptr + i)->display();
    }

    delete[] students;

    return 0;
}