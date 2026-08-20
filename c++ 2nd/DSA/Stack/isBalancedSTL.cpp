#include <bits/stdc++.h>
using namespace std;

char MyStack[100];
int top = -1;

void push(char x) {
    MyStack[++top] = x;
}

char pop() {
    return MyStack[top--];
}

bool isMatched(char a, char b) {
    return (a == '(' && b == ')') ||
           (a == '[' && b == ']') ||
           (a == '{' && b == '}');
}

bool isBalanced(string str) {
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] == '(' || str[i] == '[' || str[i] == '{') {
            push(str[i]);
        } else {
            if (top == -1)
                return false;

            if (!isMatched(pop(), str[i]))
                return false;
        }
        i++;
    }

    return (top == -1);
}

int main() {
    string str;

    cout << "Enter brackets: ";
    cin >> str;

    if (isBalanced(str))
        cout << "Balanced";
    else
        cout << "Not Balanced";

    return 0;
}