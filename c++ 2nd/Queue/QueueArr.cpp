#include <bits/stdc++.h>
using namespace std;

struct MyQueue{
    int * arr;
    int front;
    int rear;
    int sz;
    MyQueue(int c){
        sz=c;
        front=-1;
        rear=-1;
        arr = new int[sz];
    }
    void enqueue(int x){
        if(rear==sz-1){
            cout<<"Overflow";
        }
        if(front==-1 && rear==-1){
            front=0;
            rear=0;
            arr[rear]=x;
        }
        else{
            rear++;
            arr[rear]=x;
        }
    }
    int dequeue(){
        if(front==-1){
            cout<<"Underflow  ";
            return -1;
        }
        else{
            int x=arr[front];
            if(front==rear){
                front=-1;
                rear=-1;
            }
            else{
                front++;
            }
            return x;
        }
    }
    void display(){
        int a=front;
        while(a<=rear){
            cout<<arr[a]<<" ";
            a++;
        }
    }
};

int main() {
    MyQueue q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.dequeue();
    q.display();
}