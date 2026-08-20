#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main(){
    int arr[] = {10, 20, 30, 40, 50};
    vector<int> vec = {1, 2, 3, 4, 5};
    set<int> st = {100, 200, 300, 400, 500};
    cout << "Array Elements: ";
    for (auto x : arr){
        cout << x << " ";
    }
    cout << "\nVector Elements: ";
    for (auto x : vec){
        cout << x << " ";
    }
    cout << "\nSet Elements: ";
    for (auto x : st){
        cout << x << " ";
    }
    cout << endl;
    return 0;
}
