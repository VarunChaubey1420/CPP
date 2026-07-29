#include <bits/stdc++.h>
using namespace std;

struct MyStack{
    vector <int> v;
    void push(int x){
        v.push_back(x);
    }
    int pop(){
        int res = v.back();
        v.pop_back();
        return res;
    }
    int size(){
        return v.size();
    }
    int peek(){
        return v.back();
    }
    bool isEmpty(){
        return v.empty();
    }
};

int main() {
    MyStack s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;
    cout << "Popped element: " << s.pop() << endl;
    cout << "Top element after pop: " << s.peek() << endl;
    cout << "Size after pop: " << s.size() << endl;

    if (s.isEmpty())
        cout << "Stack is empty" << endl;
    else
        cout << "Stack is not empty" << endl;

    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;

    if (s.isEmpty())
        cout << "Stack is now empty" << endl;

    return 0;
}