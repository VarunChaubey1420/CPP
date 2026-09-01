#include <iostream>
using namespace std;
class Number {
    int value;
public:
    void getData() {
        cout << "Enter a number: ";
        cin >> value;
    }
    void display() {
        cout << "Result = " << value << endl;
    }
    Number add(Number n) {
        Number temp;
        temp.value = value + n.value;
        return temp;
    }
};

int main() {
    Number n1, n2, result;
    n1.getData();
    n2.getData();
    result = n1.add(n2);
    result.display();
    return 0;
}