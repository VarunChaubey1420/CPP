#include <iostream>
using namespace std;

class Calculator {
public:

    int add(int a, int b) {
        return a + b;
    }
    float add(float a, float b) {
        return a + b;
    }
    double add(double a, double b) {
        return a + b;
    }
    string add(string a, string b) {
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "Integer Addition: "
         << calc.add(10, 20) << endl;

    cout << "Float Addition: "
         << calc.add(10.5f, 20.5f) << endl;

    cout << "Double Addition: "
         << calc.add(10.25, 20.75) << endl;

    cout << "String Concatenation: "
         << calc.add("Hello ", "World") << endl;

    return 0;
}