#include <iostream>
using namespace std;

const int MAX = 5;
int MyQueue[MAX];
int front = -1;
int rear = -1;

void enqueue() {
    int x;
    cout << "Enter element: ";
    cin >> x;

    if (rear == MAX - 1) {
        cout << "Stack Overflow!\n";
    }
    if(front == -1 && rear == -1){
        front = 0;
        rear = 0;
        MyQueue[rear]=x;
    }
    else {
        rear++;
        MyQueue[rear] = x;
        cout << x << " pushed successfully.\n";
    }
}

void dequeue() {
    if (front == -1) {
        cout << "Stack Underflow!\n";
    } else {
        cout << "Popped element: " << MyQueue[front] << endl;
        if(front==rear){
            front=-1;
            rear=-1;
        }
        else{
            front++;
        }
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is Empty\n";
    } else {
        cout << "Queue elements are:";
        for (int i = front; i <= rear; i++) {
            cout << MyQueue[i] << " ";
        }
        cout<<endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n----- STACK MENU -----\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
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