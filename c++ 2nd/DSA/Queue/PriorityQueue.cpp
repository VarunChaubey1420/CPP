#include <iostream>
using namespace std;

const int MAX = 5;
int MyQueue[MAX];
int n = 0;

void Insert() {
    int x;
    cout << "Enter element: ";
    cin >> x;
    if (n == MAX) {
        cout << "Queue Overflow!\n";
        return;
    }
    int i = n;
    MyQueue[n] = x;
    n++;
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (MyQueue[parent] < MyQueue[i]) {
            swap(MyQueue[parent], MyQueue[i]);
            i = parent;
        }
        else {
            break;
        }
    }
    cout << x << " inserted successfully.\n";
}

void Delete() {
    if (n == 0) {
        cout << "Queue Underflow!\n";
        return;
    }
    cout << "Deleted element: " << MyQueue[0] << endl;
    MyQueue[0] = MyQueue[n - 1];
    n--;
    int i = 0;
    while (true) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;
        if (left < n && MyQueue[left] > MyQueue[largest]) {
            largest = left;
        }
        if (right < n && MyQueue[right] > MyQueue[largest]) {
            largest = right;
        }
        if (largest != i) {
            swap(MyQueue[i], MyQueue[largest]);
            i = largest;
        }
        else {
            break;
        }
    }
}

void Display() {
    if (n == 0) {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Priority Queue: ";

    for (int i = 0; i < n; i++) {
        cout << MyQueue[i] << " ";
    }

    cout << endl;
}

int main() {
    int choice;

    do {
        cout << "\n----- PRIORITY QUEUE MENU -----\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                Insert();
                break;

            case 2:
                Delete();
                break;

            case 3:
                Display();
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