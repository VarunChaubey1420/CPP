#include <bits/stdc++.h>
using namespace std;

struct MyStack
{
    int * arr;
    int top;
    int sz;
    MyStack(int c){
        sz=c;
        top=-1;
        arr = new int[sz];
    }
    void push(int x){
        if(top>sz-1){
            cout<<"Overflow";
        }
        else{
            top++;
            arr[top]=x;
        }
    }
    int pop(){
        if(top==-1){
            cout<<"Underflow  ";
            return -1;
        }
        else{
            int x=arr[top];
            top--;
            return x;
        }
    }
    int peek(){
        if(top==-1){
            return -1;
        }
        else{
            return arr[top];
        }
    }
    int size(){
        return(top+1);
    }
    bool isEmpty(){
        return(top==-1);
    }
};

int main() {
    MyStack s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top element: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;
    cout << "Popped element: " << s.pop() << endl;
    cout << "Top element after pop: " << s.peek() << endl;
    if (s.isEmpty())
        cout << "Stack is empty" << endl;
    else
        cout << "Stack is not empty" << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;
    return 0;
}