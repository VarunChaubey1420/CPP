#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};
class Employee : public Person {
protected:
    int employeeID;
public:
    void setEmployee(string n, int a, int id) {
        setPerson(n, a);
        employeeID = id;
    }
    void displayEmployee() {
        displayPerson();
        cout << "Employee ID: " << employeeID << endl;
    }
};
class Manager : public Employee {
private:
    string department;

public:
    void setManager(string n, int a, int id, string dept) {
        setEmployee(n, a, id);
        department = dept;
    }

    void displayManager() {
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};

int main() {
    cout << "----- Single Inheritance -----" << endl;

    Employee emp;
    emp.setEmployee("Kaju", 22, 101);
    emp.displayEmployee();

    cout << "\n----- Multilevel Inheritance -----" << endl;

    Manager mgr;
    mgr.setManager("PK", 21, 102, "Computer Science");
    mgr.displayManager();

    return 0;
}