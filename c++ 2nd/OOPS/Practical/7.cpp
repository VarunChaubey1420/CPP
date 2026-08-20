#include <iostream>
using namespace std;

class Student {
private:
    int marks;
    static int totalStudents;

public:
    Student(int m) {
        marks = m;
        totalStudents++;
    }
    static void showTotalStudents() {
        cout << "Total Students: " << totalStudents << endl;
    }
    friend void showMarks(const Student &s);
};
int Student::totalStudents = 0;
void showMarks(const Student &s) {
    cout << "Student Marks: " << s.marks << endl;
}

int main() {

    Student s1(85);
    Student s2(90);
    Student s3(78);

    cout << "Accessing private data using friend function:" << endl;
    showMarks(s1);
    showMarks(s2);
    showMarks(s3);

    cout << "\nAccessing shared static data:" << endl;
    Student::showTotalStudents();

    return 0;
}