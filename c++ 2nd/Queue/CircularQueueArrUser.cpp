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

    if ((front == 0 && rear == MAX - 1) || (front == rear + 1)) {
        cout << "Queue Overflow!\n";
        return;
    }

    if (front == -1) {
        front = rear = 0;
    }
    else if (rear == MAX - 1) {
        rear = 0;
    }
    else {
        rear++;
    }

    MyQueue[rear] = x;
    cout << x << " inserted successfully.\n";
}

void dequeue() {
    if (front == -1) {
        cout << "Stack Underflow!\n";
    } 
    else {
        cout << "Popped element: " << MyQueue[front] << endl;
        if(front==rear){
            front=-1;
            rear=-1;
        }
        else{
            if(front==MAX-1){
                front = 0;
            }
            else{
                front++;
            }
        }
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is Empty\n";
    } 
    else {
        int i = front;
        while (true) {
            cout << "Queue : "<<MyQueue[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % MAX;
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