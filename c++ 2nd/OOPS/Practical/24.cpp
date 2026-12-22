#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 25, 30, 15, 40, 20};
    sort(v.begin(), v.end(),
         [](int a, int b) {
             return a > b;
         });
    cout << "Descending Order: ";
    for (int x : v) {
        cout << x << " ";
    }
    cout << "\nEven Numbers: ";
    for (int x : v) {
        if ([](int n) {
            return n % 2 == 0;
        }(x)) {
            cout << x << " ";
        }
    }
    return 0;
}