#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {50, 20, 40, 10, 30};
    sort(v.begin(), v.end());
    cout << "Sorted elements: ";
    for (int x : v) {
        cout << x << " ";
    }
    int key = 30;
    auto it = find(v.begin(), v.end(), key);
    if (it != v.end()) {
        cout << "\nElement " << key << " found.";
    } else {
        cout << "\nElement not found.";
    }
    return 0;
}