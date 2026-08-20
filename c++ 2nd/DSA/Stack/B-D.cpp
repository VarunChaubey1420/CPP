#include <iostream>
#include <stack>
#include <cmath>
using namespace std;

int main() {
    stack<int> s;
    int n, digit, decimal = 0, power = 0;

    cout << "Enter a binary number: ";
    cin >> n;

    while (n > 0) {
        digit = n % 10;
        s.push(digit);
        n /= 10;
    }

    while (!s.empty()) {
        decimal += s.top() * pow(2, s.size() - 1);
        s.pop();
    }

    cout << "Decimal Number = " << decimal;

    return 0;
}