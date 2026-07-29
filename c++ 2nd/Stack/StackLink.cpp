#include <bits/stdc++.h>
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
    int sz;

    MyStack() {
        head = NULL;
        sz = 0;
    }

    void push(int x) {
        Node* temp = new Node(x);
        temp->next = head;
        head = temp;
        sz++;
    }

    int pop() {
        if (head == NULL) {
            return -1;
        }
        else {
            Node* temp = head;
            int res = head->data;
            head = head->next;
            delete temp;
            sz--;
            return res;
        }
    }

    bool isEmpty() {
        return (head == NULL);
    }

    int peek() {
        if (head == NULL) {
            return -1;
        }
        return head->data;
    }

    int size() {
        return sz;
    }
};

int main() {
    MyStack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;

    cout << "Popped: " << s.pop() << endl;

    cout << "Top after pop: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;

    while (!s.isEmpty()) {
        cout << "Popped: " << s.pop() << endl;
    }

    cout << "Pop from empty stack: " << s.pop() << endl;

    return 0;
}