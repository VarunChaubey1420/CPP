#include <iostream>
using namespace std;

const int MAX = 5;
int stk[MAX];
int top = -1;

void push() {
    int x;
    cout << "Enter element: ";
    cin >> x;

    if (top == MAX - 1) {
        cout << "Stack Overflow!\n";
    } else {
        top++;
        stk[top] = x;
        cout << x << " pushed successfully.\n";
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow!\n";
    } else {
        cout << "Popped element: " << stk[top] << endl;
        top--;
    }
}

void display() {
    if (top == -1) {
        cout << "Stack is Empty\n";
    } else {
        cout << "Stack elements are:\n";
        for (int i = top; i >= 0; i--) {
            cout << stk[i] << endl;
        }
    }
}

int main() {
    int choice;

    do {
        cout << "\n----- STACK MENU -----\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}