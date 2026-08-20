#include <iostream>
using namespace std;

class Demo {
    int value;

public:
    Demo() {
        value = 0;
        cout << "Default Constructor Called" << endl;
    }
    Demo(int v) {
        value = v;
        cout << "Parameterized Constructor Called" << endl;
    }
    Demo(const Demo &obj) {
        value = obj.value;
        cout << "Copy Constructor Called" << endl;
    }
    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    cout << "Creating object using Default Constructor:" << endl;
    Demo obj1;
    obj1.display();
    cout << "\nCreating object using Parameterized Constructor:" << endl;
    Demo obj2(100);
    obj2.display();
    cout << "\nCreating object using Copy Constructor:" << endl;
    Demo obj3(obj2);
    obj3.display();
    cout << "\nEnd of main()" << endl;
    return 0;
}