#include <iostream>
using namespace std;
const int MAX = 5;
int stack[MAX];
int top = -1;
void push() {
    int x;
    cout << "Enter element: ";
    cin >> x;
    if (top == MAX - 1) {
        cout << "Stack Overflow!\n";
        return;
    }
    stack[++top] = x;
    cout << x << " pushed successfully.\n";
}
void pop() {
    if (top == -1) {
        cout << "Stack Underflow!\n";
        return;
    }
    cout << "Popped element: " << stack[top--] << endl;
}
void display() {
    if (top == -1) {
        cout << "Stack is Empty\n";
        return;
    }
    cout << "Stack elements:\n";
    for (int i = top; i >= 0; i--)
        cout << stack[i] << " ";
    cout << endl;
}
int main() {
    int choice;
    do {
        cout << "\n1.Push\n2.Pop\n3.Display\n4.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid Choice\n";
        }
    } while (choice != 4);
    return 0;
}
