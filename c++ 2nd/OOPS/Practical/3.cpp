#include <iostream>
using namespace std;
inline int add(int a, int b){
    return a + b;
}

int multiply(int a, int b = 2){
    return a * b;
}

int subtract(int a, int b){
    return a - b;
}

double subtract(double a, double b){
    return a - b;
}

int main(){
    int x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "\nAddition (Inline Function): " << add(x, y) << endl;
    cout << "Multiplication (Default Argument): " << multiply(x) << endl;
    cout << "Multiplication (With Two Arguments): " << multiply(x, y) << endl;
    cout << "Subtraction (Integer Overloading): " << subtract(x, y) << endl;
    double p = 15.75, q = 5.25;
    cout << "Subtraction (Double Overloading): " << subtract(p, q) << endl;
    return 0;
}
