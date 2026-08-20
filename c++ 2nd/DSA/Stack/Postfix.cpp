#include <bits/stdc++.h>
using namespace std;

const int MAX = 50;
char stk[MAX];
int top = -1;

void push(char x) {
    stk[++top] = x;
}

char pop() {
    return stk[top--];
}

int priority(char x) {
    if (x == '(')
        return 0;
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    if (x == '^')
        return 3;
    return -1;
}

int main() {
    string exp;

    cout << "Enter Infix Expression: ";
    cin >> exp;

    for (int i = 0; i < exp.length(); i++) {

        if (isalnum(exp[i])) {
            cout << exp[i];
        }

        else if (exp[i] == '(') {
            push(exp[i]);
        }
        
        else if (exp[i] == ')') {
            while (top != -1 && stk[top] != '(') {
                cout << pop();
            }
            if (top != -1)
                pop();
        }

        else {
            while (top != -1 &&
                   ((priority(stk[top]) > priority(exp[i])) ||
                    (priority(stk[top]) == priority(exp[i]) && exp[i] != '^'))) {
                cout << pop();
            }
            push(exp[i]);
        }
    }

    while (top != -1) {
        cout << pop();
    }

    cout << endl;

    return 0;
}