#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int d) {
        data = d;
        next = NULL;
    }
};

struct MyStack {
    Node* head;

    MyStack() {
        head = NULL;
    }

    void push() {
        int x;
        cout << "Enter Element to Add: ";
        cin >> x;
        Node* temp = new Node(x);
        temp->next = head;
        head = temp;
    }

    int pop() {
        if (head == NULL) {
            cout << "Stack Underflow!";
            return -1;
        }
        else {
            Node* temp = head;
            int res = head  ->data;
            head = head->next;
            delete temp;
            return res;
        }
    }

    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp -> data << endl;
            temp = temp -> next;
        }
    }
};

int main() {
    MyStack s;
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
                s.push();
                break;

            case 2:
                if (s.pop() != -1)
                    cout << "Element popped successfully.\n";
                break;

            case 3:
                s.display();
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