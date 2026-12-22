#include <iostream>
using namespace std;

class Distance {
    int meters;
public:
    Distance(int m) {
        meters = m;
    }
    void display() {
        cout << "Distance = " << meters << " meters" << endl;
    }
    operator int() {
        return meters;
    }
};

int main() {
    int value = 50;
    Distance d = value;
    cout << "Basic type to user-defined type:" << endl;
    d.display();
    int result = d;
    cout << "\nUser-defined type to basic type:" << endl;
    cout << "Distance = " << result << " meters" << endl;
    return 0;
}