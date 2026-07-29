#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    int age;
    string course;
    int section;

    void display() {
        cout << "Roll No : " << rollNo << endl;
        cout << "Name    : " << name << endl;
        cout << "Age     : " << age << endl;
        cout << "Course  : " << course << endl;
        cout << "section   : " << section << endl;
        cout << endl;
    }
};

int main() {
    Student s1, s2;

    s1.rollNo = 41;
    s1.name = "Varun";
    s1.age = 20;
    s1.course = "CSE";
    s1.section = 34;

    s2.rollNo = 69;
    s2.name = "Vedant";
    s2.age = 18;
    s2.course = "CSE";
    s2.section = 34;

    s1.display();
    s2.display();

    return 0;
}