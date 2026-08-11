#include <iostream>
using namespace std;
const int MAX = 5;
int queueArr[MAX];
int front = -1;
int rear = -1;
void enqueue() {
    int x;
    cout << "Enter element: ";
    cin >> x;
    if (rear == MAX - 1) {
        cout << "Queue Overflow!\n";
        return;
    }
    if (front == -1)
        front = 0;
    rear++;
    queueArr[rear] = x;
    cout << x << " inserted successfully.\n";
}
void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue Underflow!\n";
        return;
    }
    cout << "Deleted element: " << queueArr[front] << endl;
    front++;
    if (front > rear) {
        front = rear = -1;
    }
}
void display() {
    if (front == -1) {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++)
        cout << queueArr[i] << " ";
    cout << endl;
}
int main() {
    int choice;
    do {
        cout << "\n----- LINEAR QUEUE MENU -----\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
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
