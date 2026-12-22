#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    float p = 5.5, q = 8.5;
    cout << "Before swapping integers: "
         << x << " " << y << endl;
    swapValues(x, y);
    cout << "After swapping integers: "
         << x << " " << y << endl;
    cout << "\nBefore swapping floats: "
         << p << " " << q << endl;
    swapValues(p, q);
    cout << "After swapping floats: "
         << p << " " << q << endl;
    return 0;
}