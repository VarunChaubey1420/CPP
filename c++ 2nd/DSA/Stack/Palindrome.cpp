#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<char> s;
    string str;
    bool palindrome = true;

    cout << "Enter a string: ";
    cin >> str;

    for (int i = 0; i < str.length(); i++) {
        s.push(str[i]);
    }

    for (int i = 0; i < str.length(); i++) {
        if (str[i] != s.top()) {
            palindrome = false;
            break;
        }
        s.pop();
    }

    if (palindrome)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}